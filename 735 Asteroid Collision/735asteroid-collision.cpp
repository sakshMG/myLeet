class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        
        stack<int> stable;
        vector<int> result;

        for (int asteroid : asteroids) {

            if (asteroid > 0) {
                stable.push(asteroid);
            }

            if (asteroid < 0) {

                // collides with 
                while (!stable.empty() && stable.top() > 0 && stable.top() + asteroid < 0) {
                    stable.pop();
                }

                // Empty 
                if (stable.empty() || stable.top() < 0 ) {
                    stable.push(asteroid);
                }

                // both asteroids get destroyed  
                if (!stable.empty() && stable.top() + asteroid == 0) {
                    stable.pop();
                }

            }

        }

        while (!stable.empty()) {
            result.push_back(stable.top()); stable.pop();
        }

        reverse(result.begin(), result.end());
        return result;
    
    }
};