/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:

    string serializeTree(TreeNode* curr, string treeSerial) {

        if (!curr) {
            treeSerial += "#,";
            return treeSerial;
        }
        treeSerial += to_string(curr->val) + ',';

        treeSerial += serializeTree(curr->left, "");
        treeSerial += serializeTree(curr->right, "");
        return treeSerial;

    }

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        string treeSerial = "";
        return serializeTree(root, treeSerial);
    }

    TreeNode* buildTree(queue<string>& q) {

        if (q.front() == "#") {
            q.pop();
            return nullptr;
        }
        
        TreeNode* curr = new TreeNode(stoi(q.front()));
        q.pop();

        curr->left = buildTree(q); 
        curr->right = buildTree(q);

        return curr;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        queue<string> q; 
        string currNode = "";

        for (char c : data) {
            if (c == ',') {
                q.push(currNode);
                currNode = "";
                continue;
            }

            currNode += c;
        }

        return buildTree(q);


        // cout << data << endl;
        // cout << "-----" << endl;

        return nullptr;
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));