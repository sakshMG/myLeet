class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        

        unordered_map<int, vector<pair<int,int>>> adjList; 

        for (vector<int>& flight: flights) {
            int currSrc = flight[0];
            int currDst = flight[1];
            int cost = flight[2];
            
            adjList[currSrc].push_back({currDst, cost});
        }

        int minDist = INT_MAX;
        queue<pair<int, int>> flightQ;

        flightQ.push({src, 0});

        while (!flightQ.empty() && k >= 0) {

            int size = flightQ.size();

            for (int i = 0; i < size; i++) {
                pair<int,int> currFlight = flightQ.front();
                flightQ.pop();

                for (pair<int,int>& flightPaths : adjList[currFlight.first]) {
                    
                    int pathCost = flightPaths.second + currFlight.second;

                    if (pathCost > minDist) continue;
                    
                    flightQ.push({flightPaths.first, pathCost});
                    
                    if (flightPaths.first == dst) {
                        minDist = pathCost;
                    }


                }



            }


            k--;
        }


        return (minDist == INT_MAX) ? -1 : minDist;

    }
};