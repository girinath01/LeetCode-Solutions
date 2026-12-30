class Solution:
    def findMissingElements(self, nums: List[int]) -> List[int]:
        ans=[]

        nums.sort()
        for i in range(len(nums)-1):
            for missing in range(nums[i]+1,nums[i+1]):
                ans.append(missing)
        return ans