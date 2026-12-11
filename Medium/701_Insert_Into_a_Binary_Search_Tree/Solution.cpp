#include "../../devlibs/cpp/cpphelper.h"

using namespace std;


/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
*/


// NOTE:
// For LeetCode submission, copy only the `class Solution` part.


class Solution {
public:
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        TreeNode* newNode = new TreeNode(val);

        if (root == NULL) return newNode;

        TreeNode* curr = root;

        while (curr != NULL) {
            if (val < curr->val) {
                if (curr->left != NULL) {
                    curr =  curr->left;
                } else {
                    curr->left = newNode;
                    break;
                }
            } else {
                if (curr->right != NULL) {
                    curr =  curr->right;
                } else {
                    curr->right = newNode;
                    break;
                }
            }
        }
        
        return root;
    }
};


int main(int argc, char* argv[]) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    Solution solution;
    
    // test case 1
    TreeNode* root1 = new TreeNode(4);
    root1->left = new TreeNode(2);
    root1->right = new TreeNode(7);
    root1->left->left = new TreeNode(1);
    root1->left->right = new TreeNode(3);

    TreeNode* result1 = solution.insertIntoBST(root1, 5);

    // test cases 2
    TreeNode* root2 = new TreeNode(40);
    root2->left = new TreeNode(20);
    root2->right = new TreeNode(60);
    root2->left->left = new TreeNode(10);
    root2->left->right = new TreeNode(30);
    root2->right->left = new TreeNode(50);
    root2->right->right = new TreeNode(70);

    TreeNode* result2 = solution.insertIntoBST(root2, 25);

    return 0;
}