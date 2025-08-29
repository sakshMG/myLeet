class Solution {
public:
    string longestDiverseString(int a, int b, int c) {
        
        priority_queue<pair<int, char>> pq;
        string result;

        if (a > 0) pq.push({a, 'a'});
        if (b > 0) pq.push({b, 'b'});
        if (c > 0) pq.push({c, 'c'});

        while (!pq.empty()) {

            pair<int, char> firstElement = pq.top();


            pq.pop();
            // Check if the element is repeated 

            // Otherwise add onto list and continue 

            if (result.length() >= 2 && result.back() == firstElement.second && result[result.size() - 2] == firstElement.second) {

                if (pq.empty()) break;
                
                pair<int, char> nextEle = pq.top();
                pq.pop();

                nextEle.first--;
                result += nextEle.second;

                if (nextEle.first > 0) pq.push(nextEle);
                pq.push(firstElement);


            } else {

                firstElement.first -= 1;
                result += firstElement.second;

                if (firstElement.first > 0) pq.push(firstElement);

            }



        }


        return result;


    }
};

// Given 3 characters and we have too make the longest happy string 
// Cant have more than 2 occurances 