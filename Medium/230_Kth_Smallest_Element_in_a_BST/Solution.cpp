#include "../../devlibs/cpp/cpphelper.h"

using namespace std;


// NOTE:
// For LeetCode submission, copy only the `class Solution` part.


class Solution {
private:
    int count = 0;
    int ans = -1;

    void inorder(TreeNode* root, int k) {
        if (root == nullptr || ans != -1) {
            return;
        }

        inorder(root->left, k);
        count++;

        if (count == k) {
            ans = root->val;
            return;
        }
        
        inorder(root->right, k);
    }

public:
    int kthSmallest(TreeNode* root, int k) {
        inorder(root, k);
        return ans;
    }
};


int main(int argc, char* argv[]) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    Solution solution;
    

    return 0;
}