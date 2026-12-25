class Solution {
public:
vector<vector<int>> result;
void backtrack(int index,int remaining, vector<int>& nums, vector<int>& current){
    //found a valid combination
    if(remaining == 0){
        result.push_back(current);
        return;
    }
    //invalid or no more candidates
    if(remaining<0 || index == nums.size()){
        return;
    }
    //choice 1: include current number
    current.push_back(nums[index]);
    //stay at same index because reuse is allowed
    backtrack(index, remaining-nums[index],nums, current);
    //undo our choide
    current.pop_back();
    backtrack(index+1,remaining,nums,current);
}
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> current;
        backtrack(0,target,nums,current);
        return result;
    }
};
