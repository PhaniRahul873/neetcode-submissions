import string
class Solution:
    def minWindow(self, s: str, t: str) -> str:

        n=len(s)
        m=len(t)
        mp=dict.fromkeys(string.ascii_lowercase, 0)
        mp1=dict.fromkeys(string.ascii_uppercase, 0)
        mp.update(mp1)
        for i in range(m):
           mp[t[i]]+=1
        count=m
        j=0
        res=""
        mini=1000000
        for i in range (n):
            while (j<n and count!=0):
                if (mp[s[j]]>0):
                    count-=1
                    mp[s[j]]-=1
                else:
                    mp[s[j]]-=1
                j+=1
            if (count==0):
                if (j-i<mini):
                        res=s[i:j]
                        mini=j-i
            if (mp[s[i]]>=0):
                count+=1
                mp[s[i]]+=1
            else:
                mp[s[i]]+=1
        return res
        
        