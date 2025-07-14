class MedianFinder {
private: 
    priority_queue<int> maxHeap;
    priority_queue<int, vector<int>, greater<int>> minHeap;

public:
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        
        if (minHeap.empty()) {
            minHeap.push(num);
            return;
        }

        if (num > minHeap.top()) {
            minHeap.push(num);
        } else {
            maxHeap.push(num);
        }

        if (minHeap.size() > maxHeap.size() + 1) {
            maxHeap.push(minHeap.top());
            minHeap.pop();
        }

        if (maxHeap.size() > minHeap.size() + 1) {
            minHeap.push(maxHeap.top());
            maxHeap.pop();
        }
    }
    
    double findMedian() {
        if (maxHeap.size() == minHeap.size()) {
            return (double)((maxHeap.top() + minHeap.top()) / 2.0);
        }
        return (double) minHeap.size() > maxHeap.size() ? minHeap.top() : maxHeap.top();;
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */