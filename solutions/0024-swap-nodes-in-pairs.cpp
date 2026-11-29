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

ListNode* swapper(ListNode* head){
    if(head==nullptr){
        return head;
    }
      if(head->next==nullptr){
        return head;
    }
      ListNode* temp=head;
        head=head->next;
        temp->next =head->next;
        head->next=temp;
        head->next->next=swapper(head->next->next);
    
    return head;
}
class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        if(head==nullptr||head->next==nullptr){
            return head;
        }
        ListNode* temp=head;
        head=head->next;
       temp->next =head->next;
        head->next=temp;
        head->next->next=swapper(head->next->next);
            return head;
    }
};