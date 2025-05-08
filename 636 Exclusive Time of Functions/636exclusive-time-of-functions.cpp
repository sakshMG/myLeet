class Solution {
public:
    vector<int> exclusiveTime(int n, vector<string>& logs) {
        // id : time 
        stack<pair<int, int>> callStack; // Will only have start logs
        vector<int> result(n);

        for (auto& log: logs) {

            int id = getId(log);
            int time = getTime(log);

            // if starting a process
            if (getStatus(log)) {

                // Stop and add the time of the currently running process
                if (!callStack.empty()) {
                    pair<int, int> process = callStack.top();
                    result[process.first] += time - process.second;
                } 

                // Begin the new process
                callStack.push({id, time});

            } else {

                pair<int, int> process = callStack.top();
                result[process.first] += (time + 1) - process.second;
                callStack.pop();

                if (!callStack.empty()) {
                    pair<int, int>& process = callStack.top();
                    // callStack.pop();
                    process.second = time + 1;
                    // callStack.push(process); 
                }

            }

        }

        return result;

    }

    int getId(string& log) {
        string id;
    
        for (int i = 0; i < log.size(); i++) {
            if (log[i] == ':') break;
            id += log[i];
        }
        return stoi(id);
    }

    bool getStatus(string& log) {
        int idx = 0;
        while (log[idx] != ':') idx++;
        return log[++idx] == 's';
    }

    int getTime(string& log) {
        int idx = 0;
        while (log[idx] != ':') idx++;
        idx++;
        while (log[idx] != ':') idx++;
        idx++;
        return stoi(log.substr(idx, log.length() - idx));
    }


};