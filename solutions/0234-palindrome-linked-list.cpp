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
        vector<int> kello;
        if(head->next==nullptr){
            return true;  
        }
        ListNode* temp=head;
     while (temp!=nullptr){
   
    kello.push_back(temp->val);
     temp=temp->next;
 }
        
        for(int i=0;i<kello.size()/2;i++){
            if(kello[i]!=kello[kello.size()-1-i]){
                return false;
            };
        
        }
        return true;
        
       
    }
};