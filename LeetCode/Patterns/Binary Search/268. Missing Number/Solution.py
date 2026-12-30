class Solution:
    def missingNumber(self, nums: list[int]) -> int:
        nums.sort()
        if (nums[0]!=0):
            return 0
        
        ans=len(nums)
        for i in range(len(nums)-1):
            if nums[i+1]!=nums[i]+1:
                ans=nums[i]+1
        return ans