class Solution:
    def subsets(self, nums: List[int]) -> List[List[int]]:
        result = []

        def solve(index, curr):
            if index == len(nums):
                result.append(curr[:])
                return

            curr.append(nums[index])
            solve(index + 1, curr)

            curr.pop()
            solve(index + 1, curr)

        solve(0, [])
        return result