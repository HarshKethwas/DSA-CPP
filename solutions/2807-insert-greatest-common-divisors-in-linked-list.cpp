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
    ListNode* insertGreatestCommonDivisors(ListNode* head) {

        ListNode* temp = head;
        while (temp->next != nullptr) {
            int x = temp->val;
            int y = temp->next->val;
            if (x > y) {
                for (int i = y; i > 0; i--) {
                    if (x % i == 0 && y % i == 0) {
                        ListNode* newnode = new ListNode(i);
                        newnode->next = temp->next;
                        temp->next = newnode;
                        temp = temp->next;
                        break;
                    }
                }
            } else if (y > x) {
                cout<<x <<" "<<y;
                for (int i = x; i > 0; i--) {
                    if (x % i == 0 && y % i == 0) {
                        ListNode* newnode = new ListNode(i);
                        newnode->next = temp->next;
                        temp->next = newnode;
                        temp = temp->next;
                        break;
                    }
                }
            } else if (x == y) {

                ListNode* newnode = new ListNode(x);
                newnode->next = temp->next;
                temp->next = newnode;
                temp = temp->next;
               
            }
            
            temp = temp->next;
            cout<<temp->val;
        }
        return head;
    }
};