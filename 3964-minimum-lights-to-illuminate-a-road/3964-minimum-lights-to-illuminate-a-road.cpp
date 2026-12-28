class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> pref(n,0);
        for(int i=0;i<n;i++)
        {
            if(lights[i]!=0)
            {
                pref[max(i-lights[i],0)]++;
            if((i+lights[i]+1)<n )pref[i+lights[i]+1]--;
            }
        }
        int ans=0;
        for(int i=1;i<n;i++)pref[i]+=pref[i-1];
        for(int i=0;i<n;i++)
        if(pref[i]==0)
        {
            ans++;
            i+=2;
        }
        return ans;        
    }
};