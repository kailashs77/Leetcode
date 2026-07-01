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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        struct ListNode*add=new  ListNode();
        struct ListNode*temp=add;
        while(l1!=NULL&&l2!=NULL){
            add->val+=l1->val+l2->val;
            if(add->val>=10){
                add->val-=10;
                add->next=new ListNode();
                add->next->val=1;
                
                l1=l1->next;
                l2=l2->next;
                add=add->next;

            }
            else{
                if(l1->next!=NULL&&l2->next!=NULL){
                    add->next=new ListNode();
                    add=add->next;
                    l1=l1->next;
                    l2=l2->next;
                }
                else{
                    if(l1->next==NULL&&l2->next==NULL){
                        l1=l1->next;
                        l2=l2->next;
                        break;
                    }
                    else{
                        add->next=new ListNode();
                        add=add->next;
                        l1=l1->next;
                        l2=l2->next;
                    }
                    
                }
            }
        }
       while(l1!=NULL){
            add->val+=l1->val;
            if(add->val>=10){
                add->next=new ListNode();
                add->next->val=1;
                add->val-=10;
                add=add->next;
                l1=l1->next;
            }
            else if(l1->next!=NULL){
                add->next=new ListNode();
                add=add->next;
                l1=l1->next;
            }
            else{
                l1=l1->next;
            }
            
        }
        while(l2!=NULL){
            add->val+=l2->val;
            if(add->val>=10){
                add->next=new ListNode();
                add->next->val=1;
                add->val-=10;
                add=add->next;
                l2=l2->next;
            }
            else if(l2->next!=NULL){
                add->next=new ListNode();
                add=add->next;
                l2=l2->next;
            }
            else{
                l2=l2->next;
            }
            
        }
        return temp;
      
    }
};
