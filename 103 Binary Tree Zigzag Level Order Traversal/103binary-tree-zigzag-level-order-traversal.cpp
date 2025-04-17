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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        
        if (!root) return {};
        
        vector<vector<int>> result; 
        bool reverseFlag = false;


        queue<TreeNode*> q; 
        q.push(root);


        while (!q.empty()) {
            
            vector<int> currentLevel;
            int levelSize = q.size();

            for (int node = 0; node < levelSize; node++) {
                TreeNode* curr = q.front();
                q.pop();

                if (curr->left) q.push(curr->left);
                if (curr->right) q.push(curr->right);

                currentLevel.push_back(curr->val);
            }

            if (reverseFlag) {
                reverse(currentLevel.begin(), currentLevel.end());
            }

            reverseFlag = !reverseFlag;
            result.push_back(currentLevel);

        }

        return result;

    }
};