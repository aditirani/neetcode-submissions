class Solution:
    def countBits(self, n: int) -> List[int]:
        output = [0] * (n + 1)

        for nums in range(n + 1):
            count = 0
            x = nums
            while x:
                x = x & (x - 1)
                count += 1
            output[nums] = count

        return output

        