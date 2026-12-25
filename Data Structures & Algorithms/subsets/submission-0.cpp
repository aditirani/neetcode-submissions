class Solution {
public:
vector<vector<int>> result;
void backtrack(int index, vector<int>& nums,
vector<int>& current){
    //we have made a decision for every element
    if(index == nums.size()){
        result.push_back(current);
        return;
    }
    //choice 1: include nums[index]
    current.push_back(nums[index]);
    backtrack(index+1,nums,current);
    //undo our choice
    current.pop_back();
    //choice 2: exclude nums[index]
    backtrack(index+1,nums,current);
}
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> current;
        backtrack(0,nums,current);
        return result;
        
    }
};
