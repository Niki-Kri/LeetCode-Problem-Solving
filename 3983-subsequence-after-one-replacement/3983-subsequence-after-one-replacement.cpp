class Solution{
public:
    bool canMakeSubsequence(string s,string t){
        int n=s.size(),m=t.size();
        if(n>m)return false;
        vector<int> pre(n+1,m+1),suf(n+1,-1);
        pre[0]=0;
        for(int i=0,j=0;i<n&&j<m;j++){
            if(s[i]==t[j])pre[++i]=j+1;
        }
        if(pre[n]<=m)return true;
        suf[n]=m;
        for(int i=n-1,j=m-1;i>=0&&j>=0;j--){
            if(s[i]==t[j])suf[i--]=j;
        }
        for(int i=0;i<n;i++){
            if(pre[i]<suf[i+1])return true;
        }
        return false;
    }
};
