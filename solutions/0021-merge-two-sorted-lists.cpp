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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* temp=list1;
        if(list1==nullptr){    
            return list2;
        }
if(list2==nullptr){
    return list1;
}
ListNode* nextl=list2;
        while(temp!=nullptr&&nextl!=nullptr){
            if(temp->val==nextl->val){
                ListNode *newnode=new ListNode(nextl->val);
                newnode->next=temp->next;
                temp->next=newnode; 
                nextl=nextl->next;
            }
            else if(temp->val<nextl->val&&temp->next==nullptr){
                ListNode *newnode=new ListNode(nextl->val);
                newnode->next=temp->next;
                temp->next=newnode; 
                nextl=nextl->next; 
            
            }
            
            else if(temp->val<nextl->val&&nextl->val<temp->next->val){
                ListNode *newnode=new ListNode(nextl->val);
                newnode->next=temp->next;
                temp->next=newnode; 
                nextl=nextl->next; 
                
            }
            else if(temp->val >nextl->val&&temp->next==nullptr){
          
                ListNode *newnode=new ListNode(nextl->val);
                newnode->next=temp;
                list1=newnode;
                temp=list1;
                nextl=nextl->next; 
                continue;
            }
            else if(temp->val >nextl->val){
          
                ListNode *newnode=new ListNode(nextl->val);
                newnode->next=temp;
                list1=newnode;
                temp=list1;
                nextl=nextl->next; 
                continue;
            }
              temp=temp->next;  
        }
            
return list1;
    }
};