class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
    unordered_map<int, int> mp;
    
    // 1. Count the actual elements (nums[i]), not indices
    for (int i = 0; i < nums.size(); i++) {
        mp[nums[i]]++;
    }

    vector<pair<int, int>> vec(mp.begin(), mp.end());

    // 2. Use a lambda inside the function to sort descending by frequency
    sort(vec.begin(), vec.end(), [](const pair<int, int>& a, const pair<int, int>& b) {
        return a.second > b.second;
    });

    vector<int> ans;
    // 3. Loop exactly k times (0 to k-1) and use .first + semicolon
    for (int i = 0; i < k; i++) {
        ans.push_back(vec[i].first);
    }

    return ans;
}

};
