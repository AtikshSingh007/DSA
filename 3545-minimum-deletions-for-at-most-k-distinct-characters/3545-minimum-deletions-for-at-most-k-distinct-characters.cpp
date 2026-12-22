class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> f(26,0);
        for(auto i:s)f[i-'a']++;
        sort(f.begin(),f.end(),greater <int> ());
        while(f.size() &&f.back()==0)f.pop_back();

        int removals=0;
        while(f.size()>k)
        {
            removals+=f.back();
            f.pop_back();
        }
        return removals;
    }
};