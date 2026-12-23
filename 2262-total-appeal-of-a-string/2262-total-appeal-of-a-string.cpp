class Solution {
public:
    long long appealSum(string s) {
        vector<int>last(26,-1);
        long long ans=0,n=s.size();
        for(int i=0;i<s.size();i++)
        {
            long long  cnt=1ll*(i-last[s[i]-'a'])*(n-i);
        ans+=cnt;
        last[s[i]-'a']=i;

        }
        return ans;
    }
};