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
    void reorderList(ListNode* head) {
        
        if(head==nullptr){
            return;
        }
        if(head->next==nullptr){
            return;
        }

        ListNode *slow = head;
        ListNode *fast = head->next;

        while(fast && fast->next){
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode *nextofSlow = slow->next;
        slow->next = nullptr;

        ListNode *current = nextofSlow;
        ListNode *previous = nullptr;

        while(current){
            ListNode *future = current->next;
            current->next = previous;
            previous = current;
            current = future;
        }

        //second List's Head is previous.

        ListNode *first = head;
        ListNode *firstTail = head;

        ListNode *second = previous;
        ListNode *secondTail = previous;


        while(first && second){
            ListNode *future = first->next;
            firstTail->next = second;
            firstTail = firstTail->next;
            second = second->next;
            firstTail->next = future;
            firstTail = firstTail->next;
            first = future;
        }
    }
};