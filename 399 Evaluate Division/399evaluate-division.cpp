class Solution {
public:
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        vector<double> result;
        unordered_map<string, vector<pair<string, double>>> varPairs;

        for (int i = 0; i < values.size(); i++) {

            varPairs[equations[i][0]].push_back({equations[i][1], values[i]});
            varPairs[equations[i][1]].push_back({equations[i][0], 1 / values[i]});
        }

        for (auto& query : queries) {
            unordered_set<string> visited;
            double value = dfs(varPairs, query[0], 1, query[1], visited);

            result.push_back(value);
        }
        return result;

    }

    double dfs(unordered_map<string, vector<pair<string, double>>>& varPairs, string& start, double val, string& target, unordered_set<string>& visited) {
        
        
        if (varPairs.count(start) == 0) return -1;

        if (start == target) return val;

        if (visited.find(start) != visited.end()) return -1;


        visited.insert(start);

        
        for (pair<string, double>& curr : varPairs[start]) {
            
            // string currString = curr.first;
            // double currVal = curr.second;

            double res = dfs(varPairs, curr.first, curr.second * val, target, visited);
            if (res != -1) return res;
        }

        return -1;
    }

};

