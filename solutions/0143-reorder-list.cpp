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
    void reorderList(ListNode* head) {
        vector<ListNode*>reverse;
        ListNode* temp=head;
        int ans=0;
        while(temp!=nullptr){
            ans++;
            reverse.push_back(temp);
            temp=temp->next;
            
        }
    
        temp=head;
if(ans%2==0){
    ans=ans/2;
        while(ans!=1){
            ListNode* prev=temp->next;
            temp->next=reverse.back();
            reverse.erase(reverse.begin()+reverse.size()-1);
            temp=temp->next;
            temp->next=prev;
            temp=temp->next;
            ans--; 
        }
          temp->next->next=nullptr;
}
else{
         ans=ans/2;
        while(ans!=0){
            ListNode* prev=temp->next;
            temp->next=reverse.back();
            reverse.erase(reverse.begin()+reverse.size()-1);
            temp=temp->next;
            temp->next=prev;
            temp=temp->next;
            ans--; 
        }
          temp->next=nullptr;
}
      
 
    }
};