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
        ListNode* temp=head;
        vector<int> nums;
        while(temp!=nullptr){
            nums.push_back(temp->val);
            temp=temp->next;
            
        }
        
        temp=head;
        for(int i=0;i<nums.size();i++){
            if(i==k-1){
                temp->val=nums[nums.size()-k];
            }
                if(i==nums.size()-k){
                temp->val=nums[k-1];
            }
            
            
            temp=temp->next;
        }
        
        return head;
    }
};