#include <functional>
#include <queue>
#include <vector>

class KthLargest {
private:
    int k;
    // Min-heap: smallest element is always at .top()
    std::priority_queue<int, std::vector<int>, std::greater<int>> minHeap;

public:
    KthLargest(int k, std::vector<int>& nums) : k(k) {
        for (int num : nums) {
            minHeap.push(num);
            if (static_cast<int>(minHeap.size()) > k) {
                minHeap.pop();
            }
        }
    }

    int add(int val) {
        // Step 1: Admit the new value
        minHeap.push(val);

        // Step 2: Keep only the top k largest elements
        if (static_cast<int>(minHeap.size()) > k) {
            minHeap.pop();
        }

        // Step 3: Smallest of the top k == kth largest overall
        return minHeap.top();
    }
};