class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab,bc,ac,abc;
        ab=lcm(1ll*a,1ll*b);
        bc=lcm(1ll*b,1ll*c);
        ac=lcm(1ll*a,1ll*c);
        abc=lcm(1ll*ab,1ll*c);
        long long result=2e9;
        long long l=1;
        long long r=2e9;
        while(l<=r){
            long long mid=l+(r-l)/2;
            if(count(mid,a,b,c,ab,bc,ac,abc)>=n){
                result=mid;
                r=mid-1;
            }
            else{
                l=mid+1;
            }
        }
        return result;
    }
    long long count(long long n,long long a,long long b,long long c,long long ab,long long bc, long long ac,long long abc){
        long long cnt=n/a+n/b+n/c;
        cnt-=n/ab;
        cnt-=n/bc;
        cnt-=n/ac;
        cnt+=n/abc;
        return cnt;
    }
};