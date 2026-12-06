class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        map <int,vector<int> > adj;
        map<int,int> ind,out;
        for(auto vec:pairs )
        {
            int u=vec[0],v=vec[1];
            adj[u].push_back(v);
            ind[v]++;
            out[u]++;
        }
        int start=pairs[0][0];
        for(auto [num,vec]:adj)
        {
            if( (out[num]-ind[num])==1 )start=num;
        }
        stack<int> st;
        vector<int> euler;
        st.push(start);
        while(!st.empty())
        {
            int node=st.top();
           // cout<<node<<endl;
            
            if(adj[node].size())
            {
                int nbr=adj[node].back();
                st.push(nbr);
                adj[node].pop_back();
            }
            else 
            {
                euler.push_back(node);
                st.pop();
            }
        }
        reverse(euler.begin(),euler.end());
        vector <vector<int>> result;
        int sz=euler.size();
        for(int i=0;i<(sz-1);i++)
        {
            result.push_back({euler[i],euler[i+1]});
        }
        return result;
    }
};