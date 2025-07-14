
class Node {
public:
    int key;
    int value; 
    Node* prev;
    Node* next;

    Node(int k, int v) : key(k), value(v), prev(nullptr), next(nullptr) {};
};

class LRUCache {
private: 
    int cap; 
    unordered_map<int, Node*> keyToValue; // key : value 
    Node* head; // its next pointer will point to the most recently used element 
    Node* tail; // its previous pointer will point to the LRU element

    void insertNode(Node* curr) {
        Node* temp = head->next;
        head->next = curr;
        curr->prev = head;

        curr->next = temp;
        temp->prev = curr;
    }

    void removeNode(Node* curr) {
        Node* previous = curr->prev;
        Node* next = curr->next;
        previous->next = next;
        next->prev = previous;
    }


public:
    LRUCache(int capacity) {
        cap = capacity;
        keyToValue.clear();

        head = new Node(-1, -1);
        tail = new Node(-1, -1);

        head->next = tail;
        tail->prev = head;        
    }
    
    int get(int key) {

        if (keyToValue.count(key) == 0) return -1;
        Node* curr = keyToValue[key];
        removeNode(curr);
        insertNode(curr);
        return curr->value;
        
    }
    
    void put(int key, int value) {

        // Updating a node
        if (keyToValue.find(key) != keyToValue.end()) {
            Node* curr = keyToValue[key];
            curr->value = value;
            removeNode(curr);
            insertNode(curr);
            return;
        }

        // Create new node 
        Node* newNode = new Node(key, value);
        keyToValue[key] = newNode;
        insertNode(newNode);

        if (keyToValue.size() > cap) {
            // remove the LRU 
            Node* LRU_Node = tail->prev;
            removeNode(LRU_Node);
            keyToValue.erase(LRU_Node->key);
            delete LRU_Node;

        }        
    }
    
};

