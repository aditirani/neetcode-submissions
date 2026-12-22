class Solution {
public:
    int maxArea(vector<int>& heights) {

        int left = 0;
    int right = static_cast<int>(heights.size()) - 1;
    int max_water = 0;

    while (left < right) {
        int width = right - left;
        int h = std::min(heights[left], heights[right]);
        max_water = std::max(max_water, width * h);

        if (heights[left] < heights[right]) {
            left++;
        } else {
            right--;
        }
    }
    return max_water;
    }
};
