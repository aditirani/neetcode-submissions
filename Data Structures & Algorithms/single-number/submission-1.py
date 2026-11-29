class Solution:
    def singleNumber(self, nums: List[int]) -> int:
    #   I XOR all numbers together. Since XOR is associative and cancels identical values, all duplicate elements reduce to zero and the unique element remains.  
        res = 0
        for i in nums:
            res = res ^ i
        return res
        