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
    ListNode* swapNodes(ListNode* head, int k) {
        
        //This Solution is of 2-Pass.

        if(head==nullptr){
            return head;
        }

        if(head->next==nullptr){
            return head;
        }

        int count = 0;

        ListNode *traverse = head;

        while(traverse){
            count++;
            traverse = traverse->next;
        }

        ListNode *starting = head;
        ListNode *ending = head;

        for(int i=1;i<k;i++){
            starting = starting->next;
        }

        for(int i=1;i<=count-k;i++){
            ending = ending->next;
        }

        swap(starting->val,ending->val);

        return head;

    }
};