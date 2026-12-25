class Solution {
public:
vector<vector<int>> result;
void backtrack(vector<int>& nums,
vector<int>& current,vector<bool>& used){
    //complete permutatuon
    if(current.size()==nums.size()){
        result.push_back(current);
        return;
    }
    //try every possible next element
    for(int i = 0;i<nums.size();i++){
        //already selected in this permutation
        if(used[i]) continue;
        //choose
        current.push_back(nums[i]);
        used[i]= true;
        //build the remaining permutation
        backtrack(nums,current,used);
        //undo choice
        current.pop_back();
        used[i]=false;
    }
}

    vector<vector<int>> permute(vector<int>& nums) {
        vector<int> current;
        vector<bool> used(nums.size(),false);
        backtrack(nums,current,used);
        return result;
        
    }
};
