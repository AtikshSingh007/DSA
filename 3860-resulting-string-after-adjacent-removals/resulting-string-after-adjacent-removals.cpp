class Solution {
public:
    string resultingString(string s) {
        int n=s.size();
        string ans;
        for(int i=0;i<n;i++)
        {
            if(ans.size() && (abs(s[i]-ans.back())==1 || abs(s[i]-ans.back())==25) )ans.pop_back();
            else ans.push_back(s[i]);
        }
        return ans;
    }
};