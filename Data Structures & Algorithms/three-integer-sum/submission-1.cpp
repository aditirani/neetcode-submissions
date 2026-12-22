class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;
        int c = 0;
        sort(nums.begin(),nums.end());
        
        for(int i=c;i<=nums.size()-3;i++){
            if (i > 0 && nums[i] == nums[i - 1]) continue;
            int fp=i+1;
            int lp= nums.size()-1;
            while(fp<lp){
                int target=-nums[i];
                int sum = nums[fp]+nums[lp];
                if(sum==target){
                    ans.push_back({nums[i],nums[fp],nums[lp]});
                    lp--;
                    fp++;
                    // 4. Skip duplicate values for fp and lp
                while (fp < lp && nums[fp] == nums[fp - 1]) fp++;
                while (fp < lp && nums[lp] == nums[lp + 1]) lp--;
                }
                else if(sum>target){
                    lp--;
                }
                else{
                    fp++;
                }

            }
            
        }
        return ans;

    }
};
