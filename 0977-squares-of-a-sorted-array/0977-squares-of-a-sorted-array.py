class Solution:
    def sortedSquares(self, nums: list[int]) -> list[int]:
        n = len(nums)
        arr = [0]*n
        l = 0
        r = n-1
        pos = n-1
        while(l<=r and pos>=0):
            if(abs(nums[l]) > abs(nums[r])):
                arr[pos] = nums[l]*nums[l]
                l+=1
            
            else:
                arr[pos] = nums[r]*nums[r]
                r-=1
            
            pos-=1
        
        return arr
        