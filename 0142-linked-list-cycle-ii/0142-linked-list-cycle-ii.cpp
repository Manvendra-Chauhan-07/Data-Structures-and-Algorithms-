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

    ListNode *checkNode(ListNode *slowCheck,ListNode *slow){

        if(slow==slowCheck){
            return slow;
        }

        while(slow!=slowCheck){
            slow = slow->next;
            slowCheck = slowCheck->next;
        }

        return slow;
    }

    ListNode *detectCycle(ListNode *head) {
        
        if(head==nullptr){
            return head;
        }
        if(head->next==nullptr){
            return nullptr;
        }

        ListNode *slow = head;
        ListNode *fast = head;
        ListNode *slowCheck = head;

        while(fast && fast->next){

            slow = slow->next;
            fast = fast->next->next;

            if(slow==fast){ //It implies that cycle Exist.
                return checkNode(slowCheck,slow); 
            }

        }

        return nullptr;
    }
};