/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    bool isEvenOddTree(TreeNode* root) {

        TreeNode* temp = root;
        queue<TreeNode*> que;
        que.push(temp);
        int len = 0;

        if (temp->val % 2 == 0) {
            return false;
        }

        while (!que.empty()) {
            len++;
            int s = que.size();
  int prev = NULL;
            for (int i = 0; i < s; i++) {
              
                if (len % 2 == 0) { // for odd numbers

                    if (temp->left != nullptr) {
                        que.push(temp->left);
                        if (prev == NULL) {
                            prev = temp->left->val;
                            if (temp->left->val % 2 == 0) {
                                return false;
                            }
                        } else if (temp->left->val <= prev ||
                                   temp->left->val % 2 == 0) {
                            cout << prev;
                            cout << temp->left->val;
                            cout << "hi";
                            return false;
                        } else
                            prev = temp->left->val;
                    }
                    if (temp->right != nullptr) {
                        que.push(temp->right);
                        if (prev == NULL) {
                            prev = temp->right->val;
                            if (temp->right->val % 2 == 0) {
                                return false;
                            }
                        } else if (temp->right->val <= prev ||
                                   temp->right->val % 2 == 0) {
                            cout << temp->right->val;

                            return false;
                        } else
                            prev = temp->right->val;
                    }

                    que.pop();
                    temp = que.front();

                } 
                else if (len % 2 != 0) {
                    if (temp->left != nullptr) {
                        que.push(temp->left);
                        if (prev == NULL) {
                            prev = temp->left->val;
                            if (temp->left->val % 2 != 0) {
                                return false;
                            }
                        } else if (temp->left->val >= prev ||
                                   temp->left->val % 2 != 0) {
                            cout << temp->left->val;
                            return false;
                        } else
                            prev = temp->left->val;
                    }

                    if (temp->right != nullptr) {
                        que.push(temp->right);
                        if (prev == NULL) {
                            prev = temp->right->val;
                            if (temp->right->val % 2 != 0) {
                                return false;
                            }
                        } else if (temp->right->val >= prev ||
                                   temp->right->val % 2 != 0) {
                            cout << temp->right->val;
                            return false;
                        } else
                            prev = temp->right->val;
                    }
                    que.pop();
                    temp = que.front();
                }
            }
        }

        return true;
    }
};