class Solution(object):
    def threeSum(self, nums):
        arr = []
        n = len(nums)
        nums.sort()
        for i in range(0,n-2):
            if i > 0 and nums[i] == nums[i - 1]:
              continue
            l = i+1
            r = n-1
            target = - nums[i]
            while (l<r):
                if(nums[l]+nums[r] < target):
                    l+=1
                
                elif(nums[l]+nums[r] > target):
                    r-=1
                
                else:
                    temp = [nums[i],nums[l],nums[r]]
                    arr.append(temp)
                    l+=1
                    r-=1

                    while(l < r and nums[l]==nums[l-1]):
                        l+=1
                    
                    while(r > l and nums[r]==nums[r+1]):
                        r-=1
            
     
        return arr

        