class Solution {
public:
vector<vector<int>> result;

    void backtrack(int start,vector<int>& nums,vector<int>& current) {

        //every current path is a valid subset
        result.push_back(current);
        for(int i= start;i<nums.size();i++){
            //skip duplicate choices at the same level
            if(i>start && nums[i]==nums[i-1])
            continue;
            current.push_back(nums[i]);
            backtrack(i+1,nums,current);
            current.pop_back();
        }
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
         vector<int> current;
         sort(nums.begin(),nums.end());
        backtrack(0, nums,current);

        return result;
    }
};
