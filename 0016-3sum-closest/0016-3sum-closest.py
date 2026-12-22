class Solution:
    def threeSumClosest(self, nums: list[int], target: int) -> int:
        n = len(nums)
        ans = -1
        mini = math.inf
        nums.sort()
        for i in range(0,n-2):
            l = i+1
            r = n-1
            while(l<r):
                sum = nums[i]+nums[l]+nums[r]
                sub = abs(target - sum)
                if(sub<mini):
                    ans = sum
                    mini = sub
                
                if(sum>target):
                    r-=1
                elif(sum<target):
                    l+=1
                else:
                    return sum
        
        return ans
        