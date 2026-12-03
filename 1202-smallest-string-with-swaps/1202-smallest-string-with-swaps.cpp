class Solution{
public:
    vector<int> p;
    int find(int x){
        if(p[x]==x)return x;
        return p[x]=find(p[x]);
    }
    string smallestStringWithSwaps(string s,vector<vector<int>>& pairs){
        int n=s.size();
        p.resize(n);
        for(int i=0;i<n;i++)p[i]=i;
        for(int i=0;i<(int)pairs.size();i++){
            int a=find(pairs[i][0]);
            int b=find(pairs[i][1]);
            if(a!=b)p[a]=b;
        }
        vector<string> g(n);
        for(int i=0;i<n;i++)g[find(i)]+=s[i];
        for(int i=0;i<n;i++)sort(g[i].begin(),g[i].end());
        vector<int> idx(n,0);
        for(int i=0;i<n;i++){
            int r=find(i);
            s[i]=g[r][idx[r]++];
        }
        return s;
    }
};
