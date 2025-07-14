class FreqStack {
private:
    int maxFreq = 0;
    vector<stack<int>> freqStack(vector<stack<int>>());
    unordered_map<int, int> numFreq;
    unordered_map<int, stack<int>> fStack;

public:
    FreqStack() {
    }
    
    void push(int val) {
        
        numFreq[val]++;
        int currFreq = numFreq[val];

        if (currFreq > maxFreq) maxFreq = currFreq;

        fStack[currFreq].push(val);
    }
    
    int pop() {
        
        int val = fStack[maxFreq].top();
        fStack[maxFreq].pop();
        numFreq[val]--;

        if (fStack[maxFreq].empty()) {
            fStack.erase(maxFreq);
            maxFreq--;
        }


        return val;


    }
};

/**
 * Your fStack object will be instantiated and called as such:
 * FreqStack* obj = new FreqStack();
 * obj->push(val);
 * int param_2 = obj->pop();
 */