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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        //geting size of an list
        int count=0; 
        ListNode* temp=head;
        
        //calculating the size of the  list;
        while(temp!=nullptr){
            count++;
            temp=temp->next;
        }
        //removing the head if the list only contains 1 value;
        if(count==1&&n==1){
            head=nullptr;
            return head;
        }
         int k=0;
         temp=head;
        
        //if size is equal to the n numbers then we remove the head 
        if(count==n){
            head=temp->next;
            return head;
        }
        
        while(k!=count-n-1){
            temp=temp->next;
            k++;
        }
        
        //for index starting in the start
      
        
        //for values containg in the mid 
        if(temp->next->next!=nullptr){
            temp->next=temp->next->next;
            return head;
        }
        
       // for vlaues containing in ther mid
       temp->next=nullptr;
        return head;
     
      
    }
};