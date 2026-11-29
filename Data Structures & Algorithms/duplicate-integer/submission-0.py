class Solution:
    def hasDuplicate(self, nums: List[int]) -> bool:
        result = {}
        for num in nums:
            result[num] = 0
        for num in nums:
            result[num]+=1
        print(result)
        for k,v in result.items():
            if v>1:
                return True
        return False
        