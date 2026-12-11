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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        
        if(head==nullptr){
            return nullptr;
        }
        if(n==0){
            return nullptr;
        }

        int count = 0;
        ListNode *countNodes = head;

        while(countNodes){
            count++;
            countNodes = countNodes->next;
        }

        if(n>count){
            return nullptr;
        }

        if(count==1 && n==1){
            head = head->next;
            return head;
        }

        if(count==n){
            head = head->next;
            return head;
        }

        count = count - n;

        ListNode *previous = nullptr;
        ListNode *current = head;

        for(int i=1;i<=count;i++){
            previous = current;
            current = current->next;
        }

        previous->next = current->next;

        return head;
    }
};