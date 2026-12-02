class Solution {
    vector<int> color;
    vector<vector<int> > adj;
    int clr=0;
    void dfs(int n)
    {
            color[n]=clr;
            for(auto nbr:adj[n])
            {
                if(color[nbr]==-1)dfs(nbr);
            }
    }
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
            int n=s.size();
            adj.assign(n,vector<int> ());
            color.assign(n,-1);
            for(auto vec:pairs)
            {
                int u=vec[0],v=vec[1];
                adj[u].push_back(v);
                adj[v].push_back(u);
            }
            for(int i=0;i<n;i++)
            {
                if(color[i]==-1)dfs(i);
                clr++;
            }
            vector<vector<int>> collection(clr,vector<int>());
            for(int i=0;i<n;i++)
            {
                collection[color[i]].push_back(i);
            }
            for(int i=0;i<n;i++)cout<<color[i]<<endl;

            string ans(n,'1');
            for(int i=0;i<clr;i++)
            {
                vector<char> temp1;
                vector<int > temp2;
                for(auto ind:collection[i])
                {
                    temp1.push_back(s[ind]);
                    temp2.push_back(ind);
                }
                sort(temp1.begin(),temp1.end());
                sort(temp2.begin(),temp2.end());
                int sz=temp1.size();
                for(int i=0;i<sz;i++)ans[temp2[i]]=temp1[i];
            }
            return ans;


    }
};