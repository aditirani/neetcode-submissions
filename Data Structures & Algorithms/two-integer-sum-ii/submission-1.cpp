class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int> ans;
        /*
ore Strategy: Converging Two Pointers

1. Initialize two pointers: Place left at the start of the array (0) and right at the end of the array (numbers.size() - 1).
2. Evaluate the current sum: Calculate current_sum = numbers[left] + numbers[right].
3. Adjust pointers based on the target:
	• If current_sum == target: You found the unique pair. Return {left + 1, right + 1} (adding 1 to convert from 0-indexed to 1-indexed).
	• If current_sum < target: The sum is too small. Since the array is sorted, moving left forward (left++) is the only way to increase the sum.
	• If current_sum > target: The sum is too large. Moving right backward (right--) is the only way to decrease the sum.
4. Repeat while left < right.
*/
        int fp=0,lp=numbers.size()-1;
        while(fp<lp){
            
            int sum = numbers[fp]+numbers[lp];
            if(sum==target){
                ans.push_back(fp+1);
                ans.push_back(lp+1);
                break;
            }
            else if(sum<target){
                fp++;
            }
            else {
                lp--;
            }
            
        }
        return ans;
    }
};
