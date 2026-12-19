class Solution:
    def longestCommonPrefix(self, strs: list[str]) -> str:
        s = strs[0]
        for i in range (1,len(strs)):
            for j in range (len(s)):
                if (strs[i].startswith(s[:j+1])):
                    continue
                else:
                    s = s[:j]
                    break
        
        return s
        