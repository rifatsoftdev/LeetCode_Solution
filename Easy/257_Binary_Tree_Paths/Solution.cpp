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
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> result;

        if (root == nullptr) {
            return result;
        }

        if (root->left == nullptr && root->right == nullptr) {
            result.push_back(to_string(root->val));
            return result;
        }

        vector<string> leftPaths = binaryTreePaths(root->left);
        vector<string> rightPaths = binaryTreePaths(root->right);

        for (const string& path : leftPaths) {
            result.push_back(to_string(root->val) + "->" + path);
        }

        for (const string& path : rightPaths) {
            result.push_back(to_string(root->val) + "->" + path);
        }

        return result;
    }
};


int main(int argc, char* argv[]) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    Solution solution;
    
    // test cases 1
    TreeNode* root1 = new TreeNode(1);
    root1->left = new TreeNode(2);
    root1->right = new TreeNode(3);
    root1->left->right = new TreeNode(5);

    vector<string> result1 = solution.binaryTreePaths(root1);
    printVec(result1);

    // test cases 2
    TreeNode* root2 = new TreeNode(1);
    
    vector<string> result2 = solution.binaryTreePaths(root2);
    printVec(result2);

    return 0;
}