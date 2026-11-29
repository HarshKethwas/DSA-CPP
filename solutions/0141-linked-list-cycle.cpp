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
    bool hasCycle(ListNode *head) {
        if(head==nullptr||head->next==nullptr){
            return false;
        }
        
        ListNode* firstr=head;
        ListNode* secondr=head->next;
      
        while(secondr->next!=nullptr&&secondr->next->next!=nullptr){
            if(secondr==firstr){
                return true;
            }
            
         
            secondr=secondr->next->next;
            firstr=firstr->next;
        }
        return false;
        
    }
};