import math
class Solution:
    def nthUglyNumber(self, n: int, a: int, b: int, c: int) -> int:
        ab=math.lcm(a,b)
        bc=math.lcm(b,c)
        ac=math.lcm(a,c)
        abc=math.lcm(ab,c)
        l=1
        r=2e9
        ans=2e9
        while(l<=r):
            mid=l+(r-l)//2
            if(self.cnt(mid,a,b,c,ab,bc,ac,abc)>=n):
                ans=mid
                r=mid-1
            else:
                l=mid+1
        return int(ans)
    def cnt(self,n,a,b,c,ab,bc,ac,abc):
        count=n//a+n//b+n//c
        count-=n//ab
        count-=n//bc
        count-=n//ac
        count+=n//abc
        return count