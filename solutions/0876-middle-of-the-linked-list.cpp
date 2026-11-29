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
    ListNode* middleNode(ListNode* head) {
        vector<int> arr;
        int length = 0;
        ListNode* temp=head;
        while (head != nullptr) {
            head = head->next;
            length++;
        }
head=temp;
int n=0;
while(n<length/2)
{
  head = head->next;
n++;
}



        return head;
    }
};
