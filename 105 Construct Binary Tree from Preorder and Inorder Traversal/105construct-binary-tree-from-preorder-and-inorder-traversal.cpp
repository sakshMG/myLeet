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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        

        unordered_map<int, int> inorderMap;
        int preIndex = 0;


        // Inoder Map <element, index>  
        for (int index = 0; index < inorder.size(); index++) {
            inorderMap[inorder[index]] = index;
        }

        return dfs(inorderMap, preorder, 0, inorder.size() - 1, preIndex);


    }

private: 
    TreeNode* dfs(unordered_map<int, int>& inorderMap, vector<int>& preorder, int left, int right, int& index) {

        if (left > right) return nullptr; 
        

        int rootVal = preorder[index];
        TreeNode* newNode = new TreeNode(rootVal);
        
        int inorderIndex = inorderMap[rootVal];
        index++; 

        newNode->left = dfs(inorderMap, preorder, left, inorderIndex - 1, index);
        newNode->right = dfs(inorderMap, preorder, inorderIndex + 1, right, index);

        return newNode; 


    }
};