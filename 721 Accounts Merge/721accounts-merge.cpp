class Solution {
    vector<vector<string>> result;

public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        
        unordered_map<string, vector<string>> adjList;
        unordered_set<string> visited;

        for (auto& account : accounts) {
            for (int i = 1; i < account.size() - 1; i++) {
                adjList[account[i]].push_back(account[i + 1]);
                adjList[account[i + 1]].push_back(account[i]);
            }
        }


        for (auto& account: accounts) {
            string name = account[0];
            vector<string> newAccount;
            newAccount.push_back(name);
            
            if(visited.count(account[1])) continue;
            dfs(visited, adjList, newAccount, account[1]);
            
            if (newAccount.size() > 1) {
                sort(newAccount.begin() + 1, newAccount.end());  
                result.push_back(newAccount);
            } 
        }

        return result;

    }

    void dfs(unordered_set<string>& visited, unordered_map<string, vector<string>>& adjList, vector<string>& curr, string& currEmail) {

        // if (visited.find(currEmail) != visited.end()) return;

        visited.insert(currEmail);
        curr.push_back(currEmail);

        for (auto& email: adjList[currEmail]) {

            if (visited.find(email) != visited.end()) continue;
            dfs(visited, adjList, curr, email);
        }

    }
};
