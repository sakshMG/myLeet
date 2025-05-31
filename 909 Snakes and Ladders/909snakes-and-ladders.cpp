class Solution {
public:
    int snakesAndLadders(vector<vector<int>>& board) {
        // vector<vector<int>> dp(board.size() * board.size() + 1, -1);
        unordered_set<int> done;
        int target = board.size() * board.size();
        int n = board.size();
        queue<int> q; 
        int count = 0;
        q.push(1);


        while (!q.empty()) {

            int currSize = q.size();

            for (int i = 0; i < currSize; i++) {

                int curr = q.front(); q.pop();
                
                if (done.count(curr)) continue;

                done.insert(curr);

                for (int role = 1; role <= 6; role++) {
                    int destination = curr + role;

                    if (destination > target) continue;

                    int r = (destination - 1) / n;
                    int c = (destination - 1) % n;
                    int row = n - 1 - r;
                    int col = (r % 2 == 0) ? c : n - 1 - c;

                    if (board[row][col] != -1) destination = board[row][col];
                    if (destination == target) return count + 1;

                    if (!done.count(destination)) {
                        q.push(destination);
                    }
                    
                }

            }

            count++;




        }

        return -1;





    }

    // void search(vector<vector<int>>& dp, vector<vector<int>>& board, int current) {

    //     if (dp[current] != -1) return dp[current];

    //     for (int i = 6; i >= 1; i--) {

    //         int col = (current + i) % 6;
    //         int row = ()
    //     }
    // }

    

    // Even Row 

};