class Solution {
public:
    bool isValid(string s) {

        string opening = "([{";
        string closing = ")]}";

        if (s.length() == 1) return false; 
        if (closing.contains(s[0])) return false;
        
        stack<char> st; 

        for (int i = 0; i < s.length(); i++) {

            if (opening.contains(s[i])) {
                st.push(s[i]);
            } else {

                if (st.empty()) return false;
                char compare = st.top();
                st.pop();

                if (compare == '(' && s[i] != ')') return false;
                if (compare == '[' && s[i] != ']') return false;
                if (compare == '{' && s[i] != '}') return false;
            }
        }

        return st.size() == 0; 


    }
};


/*
    ([{}])

    }{[(


*/