class Solution {
public:
    long long lcmCap(long long a, long long b, long long limit) {
        long long g = gcd(a,b);
        __int128 result = (__int128)(a/g)*b;
        if(result>limit) return limit+1;
        
        return (long long)result;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = 1;
        long long high = 1LL * n * min({a , b, c});
        long long ab = lcmCap(a, b, high);
        long long ac = lcmCap(a, c, high);
        long long bc = lcmCap(b, c, high);
        long long abc = lcmCap(ab, c, high);

        auto countUgly = [&](long long x) {
            return x/a + x/b + x/c - x/ab - x/ac - x/bc + x/abc;
        };
        

        while(low<high){
            long long mid = low + (high-low)/2;
            if(countUgly(mid) >= n){
                high = mid;
            } else {
                low = mid + 1;
            }
        }
        return low;
    }
};
