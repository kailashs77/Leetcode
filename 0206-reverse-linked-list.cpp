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
    ListNode* reverseList(ListNode* head) {
        ListNode* prev=head;
        ListNode* current=head;
        
        if(head==NULL||head->next==NULL){
            return head;
        }
        ListNode* nxt=head->next;
        head->next=NULL;
        while(nxt!=NULL){
            current=nxt;
            nxt=nxt->next;
            current->next=prev;
            prev=current;
            
        }
        head=current;
        
    return head;
    }
};
