class Solution:
    def reverseString(self, s: list[str]) -> None:
        # s= s.reverse()
        n = len(s)
        for i in range(0,int(n/2)):
            s[i],s[n-1-i] = s[n-1-i],s[i]
        return s
        