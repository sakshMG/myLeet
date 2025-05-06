/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<int, TreeNode*> parent;
        unordered_set<TreeNode*> visited;
        queue<TreeNode*> nodeQueue;
        vector<int> result;

        nodeQueue.push(root);

        while (!nodeQueue.empty()) {

            // Get children 
            // Set the parent node
            int numInQueue = nodeQueue.size();
            for (int i = 0; i < numInQueue; i++) {
                TreeNode* curr = nodeQueue.front();
                nodeQueue.pop();

                if (curr->left) {
                    parent[curr->left->val] = curr;
                    nodeQueue.push(curr->left);
                }

                if (curr->right) {
                    parent[curr->right->val] = curr;
                    nodeQueue.push(curr->right);
                }
            }
        }


        // Find each 'level' 
        nodeQueue.push(target);

        while (k > 0 && !nodeQueue.empty()) {
            
            int numInQueue = nodeQueue.size();

            for (int i = 0; i < numInQueue; i++) {
                TreeNode* curr = nodeQueue.front();
                nodeQueue.pop();

                visited.insert(curr);

                if (curr->left && visited.find(curr->left) == visited.end()) {
                    nodeQueue.push(curr->left);
                }

                if (curr->right && visited.find(curr->right) == visited.end()) {
                    nodeQueue.push(curr->right);
                }

                if (parent[curr->val] && visited.find(parent[curr->val]) == visited.end()) {
                    nodeQueue.push(parent[curr->val]);
                }

            }

            k--;
        }

        while (!nodeQueue.empty()) {
            result.push_back(nodeQueue.front()->val);
            nodeQueue.pop();
        }

        return result;
    }
};