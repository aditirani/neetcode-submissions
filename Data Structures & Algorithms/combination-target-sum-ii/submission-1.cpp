class Solution {
public:
vector<vector<int>> result;
void backtrack(int start, int remaining,vector<int>& candidates,vector<int>& current){
    //found a valid combindation
    if(remaining == 0){
        result.push_back(current);
        return;
    }
    for(int i = start;i<candidates.size();i++){
        //skip duplicates at the same recusion level
        if(i>start && candidates[i]==candidates[i-1]){
            continue;
        }
        //sorted array: larger numbers cannot work
        if(candidates[i]>remaining){
            break;
        }
        //choose current element
        current.push_back(candidates[i]);
        //move to next index: cannot reuse element
        backtrack(i+1,remaining - candidates[i],candidates,current);
        //undo choide
        current.pop_back();
    }
}
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<int> current;
        backtrack(0,target,candidates,current);
        return result;
    }
};
