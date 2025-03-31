class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        
        // Want to do the most frequent "tasks" first 
        // Then we need to make sure that the 
        vector<int> taskFrequency(26, 0);
        priority_queue<int> currentFrequencies; 
        int time = 0;

        for (char& task: tasks) {
            taskFrequency[task - 'A']++;
        }

        for (int i = 0; i < 26; i++) {
            if (taskFrequency[i] > 0) currentFrequencies.push(taskFrequency[i]);
        }

        while (!currentFrequencies.empty()) {

            int count = n + 1;
            vector<int> remaining;
            while (count > 0 && !currentFrequencies.empty()) {

                int current = currentFrequencies.top();
                currentFrequencies.pop();
                current--;
                if (current > 0) {
                    remaining.push_back(current);
                }
                count--;
                time++;
            }

            for (int values : remaining) {
                currentFrequencies.push(values);
            }

            if (currentFrequencies.empty()) break;


            time += count;
        }

        return time;
         
    }
};