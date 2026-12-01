#define ll long long
class Solution {
public:
    ll gcd(ll a,ll b){
        return b==0?a:gcd(b,a%b);
    }
    ll lcm(ll a,ll b){
        return (a*b)/gcd(a,b);
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        ll A=a,B=b,C=c;
        ll ab=lcm(A,B),ac=lcm(A,C),bc=lcm(B,C),abc=lcm(ab,C);
        ll l=0,h=2000000000;
        while(l<h){
            ll mid=l+(h-l)/2;
            ll cnt=(mid/A)+(mid/B)+(mid/C)-(mid/ab)-(mid/ac)-(mid/bc)+(mid/abc);
            if(cnt>=n)h=mid;
            else l=mid+1;
        }
        return (int)l;
    }
};