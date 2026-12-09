class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        set <pair<int,int>> st;
        int n=s.size(),m=sub.size();
        for(auto vec:mappings)
        st.insert(make_pair(vec[0],vec[1]));

int ans=1e9+7;
        for(int i=0;i<n;i++)
        {
            int f=1,ops=0;
            for(int j=0;j<m;j++)
            {
                auto p=make_pair(sub[j],s[i+j]);
                if(s[i+j]==sub[j])continue;
                if(st.find(p)==st.end())
                {
                    f=0;
                    break;
                }
                else ops++;
            }
            if(f)
           return f;

        }
        return 0;
        
    }
};