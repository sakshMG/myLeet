class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<int> inDegree(n+1, 0);
        vector<int> outDegree(n+1, 0);

        for (vector<int>& t: trust) {
            inDegree[t[1]]++;
            outDegree[t[0]]++;
        }

        for (int i = 1; i < n + 1; i++) {
            if (inDegree[i] == n - 1 && outDegree[i] == 0) return i;
        }

        return -1;
    }
};

// if you trust someone -> outDegree++ 
// if you are being trusted -> inDegree++ 

// If you are trusted by everyone -> inDegree == n - 1
// if you trust no1 -> outDegree == 0;