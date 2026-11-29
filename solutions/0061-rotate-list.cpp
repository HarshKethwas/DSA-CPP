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
    ListNode* rotateRight(ListNode* head, int k) {
        if(head==nullptr||head->next==nullptr){
            return head;
        }
  
        ListNode*temp=head;
        int i =0;
        int size=0;
        while(temp!=nullptr){
          size++;
            temp=temp->next;
          }
        k=k%size;
        
        
        while(i<k){
           temp=head;
            while(temp->next->next!=nullptr){
          
            temp=temp->next;
          }
           
            ListNode* newone=temp->next;
            newone->next=head;
            temp->next=nullptr;
            head=newone;
          
        
            
            
            i++;
        }
        
        return head;
    }
};