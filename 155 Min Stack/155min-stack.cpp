class MinStack {
public:

    MinStack() {
    }
    
    void push(int val) {
        
        numStack.push(val);

        if (currMinStack.empty()) {
            currMinStack.push(val);
            return;
        }

        if (numStack.top() < currMinStack.top()) {
            currMinStack.push(val);
        } else {
            currMinStack.push(currMinStack.top());
        }
    }
    
    void pop() {
        numStack.pop();
        currMinStack.pop();
    }
    
    int top() {
        return numStack.top();
    }
    
    int getMin() {
        return currMinStack.top();
    }

private:
    stack<int> numStack;
    stack<int> currMinStack;

};

// Dual stacks 
// 

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(val);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */