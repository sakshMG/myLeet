class MyQueue {
    stack<int> inputs;
    stack<int> outputs; 
public:
    MyQueue() {
    }
    
    void push(int x) {
        inputs.push(x); 
    }
    
    int pop() {
        int val = peek(); 
        outputs.pop();
        return val; 
    }
    
    int peek() {
        
        if (outputs.empty()) {
            while(!inputs.empty()){
                outputs.push(inputs.top());
                inputs.pop();
            }
        }

        return outputs.top(); 
    }
    
    bool empty() {
        if (inputs.empty() && outputs.empty()) {
            return true;
        } else {
            return false; 
        }
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */


 /*

    stack1:  
    stack2:  4, 3, 2, 1


 */