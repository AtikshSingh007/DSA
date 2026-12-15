class Solution {
    int n,m;
    bool valid(int x,int y)
    {
        
        return (x>=0 && y>=0 && x<n && y<m);
    }
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        n=land.size();m=land[0].size();
auto grid=land;
        vector<vector<int>> vis(n,vector<int> (m,0) );
        deque<pair<int,int>> dq;
        vector<vector<int>>ans;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                   if(vis[i][j] || grid[i][j]==0)continue;
                   int ansx=i,ansy=j;
                   dq.push_back(make_pair(i,j));
                   while(dq.size())
                    {

                        auto [x,y]=dq.front();
                        dq.pop_front();
                        if(!valid(x,y) || vis[x][y] || grid[x][y]==0)continue;
                        vis[x][y]=1;
                        ansx=max(x,ansx);ansy=max(y,ansy);
                        dq.push_back(make_pair(x,y+1));
                        dq.push_back(make_pair(x+1,y));
                        //dq.push_back(make_pair(x+1,y+1));
                    }
                    if(grid[i][j])ans.push_back({i,j,ansx,ansy});
            }
        }
        return ans;
    }
};