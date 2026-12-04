class Solution{
public:
    vector<int> topo(vector<vector<int>>& g,vector<int>& deg){
        queue<int> q;
        for(int i=0;i<(int)deg.size();i++)if(!deg[i])q.push(i);
        vector<int> res;
        while(!q.empty()){
            int u=q.front();
            q.pop();
            res.push_back(u);
            for(int v:g[u])if(!--deg[v])q.push(v);
        }
        return (int)res.size()==(int)g.size()?res:vector<int>{};
    }
    vector<int> sortItems(int n,int m,vector<int>& group,vector<vector<int>>& beforeItems){
        for(int i=0;i<n;i++)if(group[i]==-1)group[i]=m++;
        vector<vector<int>> ig(n),gg(m);
        vector<int> id(n,0),gd(m,0);
        for(int i=0;i<n;i++){
            for(int p:beforeItems[i]){
                ig[p].push_back(i);
                id[i]++;
                if(group[p]!=group[i]){
                    gg[group[p]].push_back(group[i]);
                    gd[group[i]]++;
                }
            }
        }
        vector<int> io=topo(ig,id),go=topo(gg,gd);
        if(io.empty()||go.empty())return {};
        vector<vector<int>> gi(m);
        for(int x:io)gi[group[x]].push_back(x);
        vector<int> ans;
        ans.reserve(n);
        for(int g:go)for(int x:gi[g])ans.push_back(x);
        return ans;
    }
};
