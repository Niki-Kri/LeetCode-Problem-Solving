class Solution{
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs){
        unordered_map<int,vector<int>> g;
        unordered_map<int,int> deg;
        for(auto& p:pairs){
            int u=p[0],v=p[1];
            g[u].push_back(v);
            deg[u]++;
            deg[v]--;
        }
        int start=pairs[0][0];
        for(auto& x:deg){
            if(x.second==1){
                start=x.first;
                break;
            }
        }
        vector<int> path,stk={start};
        while(!stk.empty()){
            int u=stk.back();
            if(!g[u].empty()){
                int v=g[u].back();
                g[u].pop_back();
                stk.push_back(v);
            }else{
                path.push_back(u);
                stk.pop_back();
            }
        }
        reverse(path.begin(),path.end());
        vector<vector<int>> ans;
        for(int i=0;i+1<(int)path.size();i++){
            ans.push_back({path[i],path[i+1]});
        }
        return ans;
    }
};
