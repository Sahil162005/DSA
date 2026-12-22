class Solution:
    def twoSum(self, numbers: list[int], target: int) -> list[int]:
        n = len(numbers)
        l = 0
        r = n-1
        while(l<r):
            res = numbers[l]+numbers[r]
            if(res<target):
                l+=1
            elif(res>target):
                r-=1
            else:
                return [l+1,r+1]
        
        return [-1,-1]
        