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

class Solution {
   public:
    int widthOfBinaryTree(TreeNode* root) {
        if (root == NULL) return 0;
        queue<pair<TreeNode*, long long>> qu;
        qu.push({root, 0});
        int ans=INT_MIN;
        while (!qu.empty()) {
            int sz = qu.size();
            long long min_id=qu.front().second;
            long long first,last;
            for (int i = 0; i < sz; i++) {
                auto [cur, index] = qu.front();
                qu.pop();
                long long cur_id=index-min_id;
                if(i==0) first=cur_id; //0
                if(i==sz-1) last=cur_id; //1
                if (cur->left != NULL) {
                    qu.push({cur->left,2LL*cur_id+1 });
                }
                if (cur->right != NULL) {
                    qu.push({cur->right, 2LL*cur_id+2});
                }
                ans=max(ans,(int)(last-first+1));
            }
        }
        return ans;
    }
};
