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
        if(headA!=nullptr && headA==nullptr){
            return nullptr;
        }

        int countA = 0;
        ListNode *A = headA;

        while(A){
            countA++;
            A = A->next;
        }

        int countB = 0;
        ListNode *B = headB;

        while(B){
            countB++;
            B = B->next;
        }

        if(countA>countB){
            
            int ahead = countA-countB;
            
            for(int i=1;i<=ahead;i++){
                headA = headA->next;
            }

        }else{
            int ahead = countB-countA;

            for(int i=1;i<=ahead;i++){
                headB = headB->next;
            }

        }

        while(headA && headB){

            if(headA==headB){
                return headA;
            }

            headA=headA->next;
            headB=headB->next;
        }

        return nullptr;

    }
};