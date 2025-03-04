/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* cloneGraph(Node* node) {
        
        if (!node) return nullptr;

        deque<Node*> q;
        unordered_map<Node*, Node*> hashmap; 

        q.push_back(node);
        hashmap[node] = new Node(node->val);

        while (!q.empty()) {

            // Copy this node 
            // Pop the node
            Node* curr = q.front();
            q.pop_front();

            for (Node* neighbor : curr->neighbors) {
                if (!hashmap[neighbor]) {
                    hashmap[neighbor] = new Node(neighbor->val);
                    q.push_back(neighbor);
                }
                hashmap[curr]->neighbors.push_back(hashmap[neighbor]);
            }

            // Iterate over its neighbours
                // If neighbours dont exist yet add them to the hashmap 
                // Add the copied neighbours in to the neightbors list

        }

        return hashmap[node]; 
        
    }
};