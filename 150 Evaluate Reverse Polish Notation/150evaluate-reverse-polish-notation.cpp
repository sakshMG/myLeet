class Solution {
public:
    int evalRPN(vector<string>& tokens) {

        // if (tokens.size() == 1) return tokens[0]; 
        int n = tokens.size();
        stack<int> value; 

        for (int i = 0; i < n; i++) {
            string tk = tokens[i];
            
            if (tk == "+") {
                int right = value.top();
                value.pop();

                int left = value.top();
                value.pop();

                value.push(left + right);

            } else if (tk == "-") {
                int right = value.top();
                value.pop();

                int left = value.top();
                value.pop();

                value.push(left - right);
                
            } else if (tk == "*") {
                int right = value.top();
                value.pop();

                int left = value.top();
                value.pop();

                value.push(left * right);

            } else if (tk == "/") {
                int right = value.top();
                value.pop();

                int left = value.top();
                value.pop();

                value.push(left / right);
                
            } else {
                value.push(stoi(tokens[i]));
            }
        }

        return value.top();

        // Iterate through the array
        // Add the numbers
        // If the token is an operator
            // Pop the 2 elements from the stack
            // Perform the operation 
            // Add the number back onto the stack 
        //  Add the number to the stack 

        // After iterating, return top value of the stack 
    }
};