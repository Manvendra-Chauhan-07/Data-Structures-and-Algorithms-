/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* oddEvenList(ListNode* head) {
        
        if(head==nullptr){
            return head;
        }

        if(head->next==nullptr){
            return head;
        }

        ListNode dummyEven(-1);
        ListNode *tailEven = &dummyEven;

        ListNode dummyOdd(-1);
        ListNode *tailOdd = &dummyOdd;

        ListNode *current = head;
        int count = 1;

        while(current){
            ListNode *future = current->next;
            if(count%2==0){
                tailEven->next = current;
                tailEven = tailEven->next;
                tailEven->next = nullptr;
            }else{
                tailOdd->next = current;
                tailOdd = tailOdd->next;
                tailOdd->next = nullptr;
            }
            current = future;
            count++;
        }

        tailOdd->next = dummyEven.next;

        return dummyOdd.next;
    }
};