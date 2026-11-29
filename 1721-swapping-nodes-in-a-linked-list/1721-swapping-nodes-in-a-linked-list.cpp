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
        

        //Optimal Solution - Which is in 1-Pass.

        if(head==nullptr){
            return head;
        }
        if(head->next==nullptr){
            return head;
        }

        ListNode *left = head;
        ListNode *right = head;

        for(int i=1;i<k;i++){
            left = left->next;
        }

        ListNode *end = left;

        while(end->next){
            right = right->next;
            end = end->next;
        }

        swap(left->val,right->val);

        return head;


    }
};