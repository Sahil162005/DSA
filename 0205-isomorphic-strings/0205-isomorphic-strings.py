class Solution:
    def isIsomorphic(self, s: str, t: str) -> bool:
        first = {}
        second = {}
        for c1,c2 in zip(s,t):
            if(c1 in first and first[c1]!=c2) or (c2 in second and second[c2]!=c1 ):
                return False
            
            first[c1]=c2
            second[c2]=c1
        
        return True