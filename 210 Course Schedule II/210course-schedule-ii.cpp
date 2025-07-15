class Solution {
    vector<int> result;

public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        

        vector<int> inDegree(numCourses, 0); // index -> inDegree
        unordered_map<int, vector<int>> adjList; 

        for (vector<int>& prereq : prerequisites) {

            // pushing the "unlocked course"
            adjList[prereq[1]].push_back(prereq[0]);
            inDegree[prereq[0]]++;
        }

        queue<int> courseQueue;

        for (int idx = 0; idx < inDegree.size(); idx++) {
            if (inDegree[idx] == 0) courseQueue.push(idx);
        }

        while (!courseQueue.empty()) {

            int currCourseSize = courseQueue.size();

            for (int i = 0; i < currCourseSize; i++) {
                int currCourse = courseQueue.front();
                courseQueue.pop();

                for (int& nextCourse : adjList[currCourse]) {
                    inDegree[nextCourse]--;

                    if (inDegree[nextCourse] == 0) {
                        courseQueue.push(nextCourse);
                    }

                }
                result.push_back(currCourse);
            }
        }




        vector<int> empty;
        return result.size() == numCourses ? result : empty;
    }
};

// adj list - > store all the coures that are unlocked by completing a coures 
