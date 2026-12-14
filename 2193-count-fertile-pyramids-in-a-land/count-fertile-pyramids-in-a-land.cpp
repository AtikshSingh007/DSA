class Solution {
    int n,m;
    
    long long  calc(auto grid)
    {
        vector <vector<int> > dp=grid;
        auto left=grid,right=grid;

        for(int i=0;i<n;i++)
        {
            for(int j=1;j<m;j++){

            if(grid[i][j])left[i][j]=left[i][j-1]+1;
            }
        }
        for(int i=0;i<n;i++)
        {
            for(int j=m-2;j>=0;j--)
            if(grid[i][j])right[i][j]=right[i][j+1]+1;
        }

        for(int i=1;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                int prev=min(left[i-1][j],right[i-1][j]),
                curr=min(left[i][j],right[i][j]),
                mn=dp[i-1][j];
                dp[i][j]=min(curr,mn+1);
            }
        }
        long long ans=0,sum=0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                ans+=dp[i][j];
                sum+=grid[i][j];
                // cout<<dp[i][j]<<" ";
            }
            // cout<<endl;
        }
        
        return ans-sum;
    }
public:
    int countPyramids(vector<vector<int>>& grid) {
         n=grid.size(),m=grid[0].size();
        long long ans=calc(grid);
        for(int j=0;j<m;j++)
        {
            for(int i=0;i<n/2;i++)
            swap(grid[i][j],grid[n-1-i][j]);
            
        }
        ans+=calc(grid);
    return ans;
    }
};