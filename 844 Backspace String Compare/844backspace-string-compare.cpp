class Solution {
public:
    bool backspaceCompare(string s, string t) {
        int sString = process(s);
        int tString = process(t);

        if (sString != tString) return false;

        for (int i = 0; i < sString; i++) {
            if (s[i] != t[i]) return false;
        }

        return true;
    }

private:
    int process(string& s) {
        int n = 0;

        for (char c : s) {
            if (c != '#') {
                s[n] = c;
                n++;
            } else if (n > 0) {
                n--;
            }
        }

        return n;
    }
};