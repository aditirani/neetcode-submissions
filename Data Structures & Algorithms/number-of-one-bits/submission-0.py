class Solution:
    def hammingWeight(self, n: int) -> int:
        ##number of 1 bits: 0-0-->1 
        count = 0
        while n:
            n = n&(n-1)
            count+=1
        return count
        