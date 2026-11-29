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
    int pairSum(ListNode* head) {

        int ans = 0;
        vector<int> total;
        while (head != nullptr) {
            total.push_back(head->val);
            head = head->next;
        }

        for (int i = 0; i < total.size()/2; i++) {
           int x=total[i];
           int y=total[total.size()-1-i];
           ans=max(x+y,ans);
        }

        return ans;
    }
};