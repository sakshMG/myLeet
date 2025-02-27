class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        
        if (ransomNote.size() > magazine.size()) return false; 

        unordered_map<char, int> reqM; 
        
        for (int i = 0; i < ransomNote.size(); i++) {
            reqM[ransomNote[i]]++;
        }

        for (int j = 0; j < magazine.size(); j++) {
            reqM[magazine[j]]--;
        }


        for (auto c : reqM) {
            if (c.second > 0) return false;
        }

        return true;

    }
};