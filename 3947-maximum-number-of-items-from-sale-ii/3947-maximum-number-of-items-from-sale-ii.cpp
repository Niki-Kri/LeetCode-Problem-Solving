#define ll long long

class Solution{
public:
    int maximumSaleItems(vector<vector<int>>& items,int budget){
        int n=items.size();
        vector<int> f(n+1,0),c(n+1,0);
        ll mn=4e18;
        for(int i=0;i<n;i++){
            f[items[i][0]]++;
            mn=min(mn,(ll)items[i][1]);
        }
        for(int d=1;d<=n;d++){
            for(int m=d;m<=n;m+=d){
                c[d]+=f[m];
            }
        }
        vector<pair<ll,int>> v;
        for(int i=0;i<n;i++){
            int k=c[items[i][0]]-1;
            ll p=items[i][1];
            if(k>0&&p<2*mn){
                v.push_back({p,k});
            }
        }
        sort(v.begin(),v.end());
        ll rem=budget,ans=0;
        for(int i=0;i<(int)v.size();i++){
            ll p=v[i].first;
            ll k=v[i].second;
            ll t=min(k,rem/p);
            ans+=2*t;
            rem-=t*p;
        }
        return (int)(ans+rem/mn);
    }
};