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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        vector <int> v1;
        for(int i=0;i<lists.size();i++){
            ListNode* temp=lists[i];
            while(temp!=NULL){
            v1.push_back(temp->val);
            temp=temp->next;
            }
        }
        if(v1.empty()){
            return NULL;
        }
        sort(v1.begin(),v1.end());
        ListNode* head=new ListNode();
        ListNode*temp=head;
        for(int i=0;i<v1.size()-1;i++){
            temp->val=v1[i];
            temp->next=new ListNode();
            temp=temp->next;
        }
        temp->val=v1[v1.size()-1];
        return head;
    }
};
