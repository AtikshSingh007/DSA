class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long sum=0,tot=accumulate(nums.begin(),nums.end(),0ll);
        
        long long  mx=1e9+7;
        for(int i=0;i<n;i++)
        {
            sum+=nums[i];
            mx=min(abs(sum/(i+1) - (tot-sum)/(max(  n-1-i,1) ) ),mx);
        }
        sum=0;
        for(int i=0;i<n ;i++)
        {
            sum+=nums[i];
            if( abs(sum/(i+1) - (tot-sum)/(max(  n-1-i,1) ) )==mx )return i;
        }
        return -1;
        
    }
};