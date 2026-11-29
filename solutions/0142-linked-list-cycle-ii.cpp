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
    ListNode *detectCycle(ListNode *head) {
        
     ListNode* temp=head;
    vector<ListNode*> arr;
        
        while(temp!=nullptr){
            for(int i =0;i<arr.size();i++){
                if(arr[i]==temp){
                    cout<<"tail connects to node index"<<i;
                    return temp;
                }
            }
            arr.push_back(temp);
            temp=temp->next;
        }
        return nullptr;
    }
};