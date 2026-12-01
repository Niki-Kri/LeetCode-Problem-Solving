#define ll long long

class Solution{
public:
    ll g(ll x,ll y){
        while(y){
            ll t=x%y;
            x=y;
            y=t;
        }
        return x;
    }
    ll l(ll x,ll y){
        return x/g(x,y)*y;
    }
    int nthUglyNumber(int n,int a,int b,int c){
        ll x=a,y=b,z=c;
        ll ab=l(x,y),bc=l(y,z),ac=l(x,z),abc=l(ab,z);
        ll lo=1,hi=2e9,ans=hi;
        while(lo<=hi){
            ll mid=lo+(hi-lo)/2;
            ll cnt=mid/x+mid/y+mid/z-mid/ab-mid/bc-mid/ac+mid/abc;
            if(cnt>=n){
                ans=mid;
                hi=mid-1;
            }else lo=mid+1;
        }
        return (int)ans;
    }
};
