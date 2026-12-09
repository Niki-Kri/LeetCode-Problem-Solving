class Solution{
public:
    bool matchReplacement(string s,string sub,vector<vector<char>>& mappings){
        bool can[256][256]={};
        for(int i=0;i<(int)mappings.size();i++){
            can[(unsigned char)mappings[i][0]][(unsigned char)mappings[i][1]]=true;
        }
        int n=s.size(),m=sub.size();
        for(int i=0;i<=n-m;i++){
            bool ok=true;
            for(int j=0;j<m;j++){
                char a=sub[j],b=s[i+j];
                if(a!=b&&!can[(unsigned char)a][(unsigned char)b]){
                    ok=false;
                    break;
                }
            }
            if(ok)return true;
        }
        return false;
    }
};
