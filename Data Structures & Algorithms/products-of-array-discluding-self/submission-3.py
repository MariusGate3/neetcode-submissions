class Solution:
    def productExceptSelf(self, nums: List[int]) -> List[int]:
        pref = 1
        suff = 1
        output = [1] * len(nums)
        for i in range(len(nums)):
            output[i] *= pref
            pref *= nums[i]

        for j in range(len(nums) - 1, -1, -1):
            output[j] *= suff
            suff *= nums[j] 
        return output