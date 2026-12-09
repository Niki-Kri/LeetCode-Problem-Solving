class Solution{
public:
    int minimumAverageDifference(vector<int>& nums){
        int n=nums.size();
        long long tot=0;
        for(int i=0;i<n;i++)tot+=nums[i];
        long long left=0;
        long long best=LLONG_MAX;
        int ans=0;
        for(int i=0;i<n;i++){
            left+=nums[i];
            long long right=tot-left;
            long long a=left/(i+1);
            long long b=(i==n-1)?0:right/(n-i-1);
            long long diff=abs(a-b);
            if(diff<best){
                best=diff;
                ans=i;
            }
        }
        return ans;
    }
};
