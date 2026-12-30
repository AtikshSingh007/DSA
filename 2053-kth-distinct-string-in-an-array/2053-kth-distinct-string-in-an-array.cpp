class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string,int>mp;
        int cnt=0,n=arr.size();string ans="";
        for(int i=0;i<n;i++)
        {
            mp[arr[i]]++;
        }
        for(int i=0;i<n;i++)
        {
            if(mp[arr[i]]==1)cnt++;
            if(cnt==k){
            ans=arr[i];
            return ans;
            }
        }
        return ans;

    }

};