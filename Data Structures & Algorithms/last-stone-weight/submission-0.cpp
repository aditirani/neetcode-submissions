
class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {

        // Create a Max Heap
        priority_queue<int> pq;

        // Insert all stones
        for (int stone : stones) {
            pq.push(stone);
        }

        // Continue until at most one stone remains
        while (pq.size() > 1) {

            // Extract the two heaviest stones
            int y = pq.top();
            pq.pop();

            int x = pq.top();
            pq.pop();

            // If they are different, insert the difference
            if (x != y) {
                pq.push(y - x);
            }
        }

        // Return the last remaining stone, or 0
        if (pq.empty()) {
            return 0;
        }

        return pq.top();
    }
};
