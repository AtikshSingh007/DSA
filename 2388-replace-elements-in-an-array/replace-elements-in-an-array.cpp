class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        map<int,int> ind;
        for(int i=0;i<nums.size();i++)ind[nums[i]]=i;
        for(auto vec:operations)
        {
            nums[ind[vec[0]]]=vec[1];
        ind[vec[1]]=ind[vec[0]];
        }
        return nums;
    }
};