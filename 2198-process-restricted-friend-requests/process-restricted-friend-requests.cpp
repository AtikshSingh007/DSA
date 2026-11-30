class Solution {
    vector <int> parent,sz;
    int findparent(int x)
    {
        if(parent[x]==x)return x;
        parent[x]=findparent(parent[x]);
        return parent[x];

    }
    
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
            vector<bool> ans(requests.size(),false);
        parent.assign(n,-1);
        for(int i=0;i<n;i++)parent[i]=i;
        sz.assign(n,1);
        int i=0;
        for(auto vec:requests)
        {

            int x=vec[0],y=vec[1];
            int f=1;
            for(auto vec2:restrictions)
            {
                int a=vec2[0],b=vec2[1];
                //cout<<a<<" "<<b<< " "<<parent[x<<" "<<y<<endl;
                if( ( findparent(a)==findparent(x) && findparent(b)==findparent(y)) || (findparent(a)==findparent(y) && findparent(b)==findparent(x)) )f=0;
            }
            
            if(f==0)
            {
                i++;
                continue;
            }
            ans[i++]=true;
            if(sz[findparent(x)]<sz[findparent(y)])
            parent[findparent(x)]=findparent(y);
            else if(sz[findparent(x)]==sz[findparent(y)])
            {
            parent[findparent(y)]=findparent(x);
            sz[findparent(x)]++;
            }
            else
            parent[findparent(y)]=findparent(x);
            
        }
        return ans;
    }
};