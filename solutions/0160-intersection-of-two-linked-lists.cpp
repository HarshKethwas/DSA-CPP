/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        vector<ListNode*> check;
        ListNode* temp=headA;
        while(temp!=nullptr){
            check.push_back(temp);
            temp=temp->next; 
        }
          temp=headB;
        while(temp!=nullptr){
           for(int i =0;i<check.size();i++){
               if(check[i]==temp){
                   return temp;
               }
           }
            temp=temp->next; 
        }
        
        
        return nullptr;
    }
};