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
    bool isPalindrome(ListNode* head) {
        vector<int> list;
        struct ListNode *temp=head;
        while(temp!=NULL){
            list.push_back(temp->val);
            temp=temp->next;
        }
        for(int i=0;i<list.size()/2;i++){
            if(list[i]==list[list.size()-1-i]){
                continue;
            }
            else{
                return 0;
            }
        }
        return 1;
    }
};
