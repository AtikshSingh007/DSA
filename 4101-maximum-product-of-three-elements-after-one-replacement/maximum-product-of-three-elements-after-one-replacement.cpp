class Solution {
public:
    long long maxProduct(vector<int>& num) {
        vector<long long > nums;
        for(auto i:num)if(i)nums.push_back(i);

        if(nums.size()<2)return 0;
        long long ans;
        sort(nums.begin(),nums.end());
        int n=nums.size();
        ans=max(nums[0]*nums[1] ,max(abs(nums[0]*nums[n-1]), nums[n-1]*nums[n-2] ));
        return ans*1e5;
    }
};