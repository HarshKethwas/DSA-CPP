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
    ListNode* removeElements(ListNode* head, int val) {
     ListNode* temp=head;
        if(temp==nullptr){
            return head;
        }
        
        while (temp->next!=nullptr){
            
            if(temp->val==val&&temp==head){
                head=temp->next;
                temp=head;
                continue;
            }
            if(temp->next->val==val&&temp->next!=nullptr){
               temp->next=temp->next->next;
                continue;
            }
            if(temp->next->val==val&&temp->next->next==nullptr){
                temp->next=nullptr;
                continue;
            }
            
            
            
            temp=temp->next;
             
        } 
        if(temp->val==val){
            head=nullptr;
        }
        
      
        return head;
    }
};