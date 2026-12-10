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
        ListNode* first=head,*second=head;
        ListNode* t=head;
        int i=1;
        int n=0;
        while(t!=NULL){
            t=t->next;
            n++;
        }

        t=head;
        while(t!=NULL){
            if(i==k){
                first=t;
            }
            if(i==n-k+1){
                second=t;
            }
            t=t->next;
            i++;
        }
        swap(first->val,second->val);
        t=head;
        return t;
    }
};
