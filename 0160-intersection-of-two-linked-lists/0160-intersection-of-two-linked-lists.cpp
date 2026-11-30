/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        
        if(headA==nullptr && headB!=nullptr){
            return nullptr;
        }
        if(headA!=nullptr && headB==nullptr){
            return nullptr;
        }

        ListNode *connect = headA;

        while(connect->next){
            connect = connect->next;
        }

        ListNode *lastNode = connect;
        connect->next = headB;

        ListNode *slow = headA;
        ListNode *fast = headA;

        while(fast && fast->next){
            slow = slow->next;
            fast = fast->next->next;

            if(slow==fast){
                slow = headA;

                while(slow!=fast){
                    slow = slow->next;
                    fast = fast->next;
                }

                ListNode *answer = slow;
                
                ListNode *temp = slow->next;

                while(temp!=lastNode){
                    temp = temp->next;
                }

                temp->next = nullptr;

                return answer;
            }
        }

        connect->next = nullptr;
        return nullptr;
    }
};