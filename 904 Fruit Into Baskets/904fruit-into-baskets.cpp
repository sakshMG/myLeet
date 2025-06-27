class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        

        // <type of fruit, frequency> mp
        unordered_map<int, int> mp;
        int total = 0;
        int l = 0, r = 0;

        while (r < fruits.size()) {

            mp[fruits[r++]]++;

            while (mp.size() > 2) {
                mp[fruits[l]]--;
                if (mp[fruits[l]] == 0) mp.erase(fruits[l]);
                l++;
            }

            total = max(total, r - l);
        }

        return total;

    }
};