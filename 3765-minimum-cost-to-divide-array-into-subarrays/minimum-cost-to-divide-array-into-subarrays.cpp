class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int> cost, long long k) {
        int n=cost.size();
        vector <long long > sum(n,nums[0]),dp(n,0);
        for(int i=1;i<n;i++)
        {
            sum[i]=sum[i-1]+nums[i];
            cost[i]+=cost[i-1];
        }
        
        for(int r=0;r<n;r++)
        {
            long long mxcost=1e18;
            for(int l=r;l>=0;l--)
            {
                long long tempcost=k*(cost[n-1]-((l>0)?cost[l-1]:0) )
                 + 1ll*(sum[r])*
                 (cost[r]- ((l>0)?cost[l-1]:0) );
                mxcost=min(mxcost,tempcost+((l>0)?dp[l-1]:0) );
            }
            dp[r]=mxcost;
        }
        return dp.back();
    }
};