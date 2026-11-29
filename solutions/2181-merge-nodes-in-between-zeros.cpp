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
    ListNode* mergeNodes(ListNode* head) {
        ListNode* temp = head;
        while (temp->next != nullptr) {
          if(temp->val==0){
              ListNode *newtemp=temp->next;
              while(newtemp->val!=0){
                  temp->val=temp->val+newtemp->val;
              
                    newtemp=newtemp->next;
              }
              temp->next=newtemp;
      

          }
            if(temp->next->next==nullptr){
                temp->next=nullptr;
                break;
            }
          temp=temp->next;
         
        }



  
       
        return head;
    }
};