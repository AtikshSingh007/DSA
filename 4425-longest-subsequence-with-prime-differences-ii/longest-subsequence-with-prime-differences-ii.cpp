class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        unordered_map <int,int> mp ;
       
        
        int mx=0,n=nums.size();
        for(auto i:nums)mx=max(i,mx);
        vector<int> f(mx+1,1);
f[1]=f[0]=0;
        for(long long  i=2;i<=mx;i++)
        {
            if(!f[i])continue;
            for(long long  j=i*i;j<=mx;j+=i)
            f[j]=0;
            
        }
        
     ///   sort(nums.begin(),nums.end());
        //for(auto i:prime)cout<<i<<" ";
       // cout<<endl;
       
        for(int i=0;i<n;i++)
        {
            if(mp.count(nums[i])==0)
            mp[nums[i]]=1;

            
            
            for(int j=0;j<i;j++){
                if(f[abs(nums[i]-nums[j])])
            mp[nums[i]]=max(mp[nums[i]],mp[nums[j]]+1);
            }
            
          //  cout<<mp[nums[i]]<<endl;
        }
        int ans=1;
        for(auto [k,v]:mp)
        {
           
            ans=max(ans,v);
        }
        return ans;
        

    }
};