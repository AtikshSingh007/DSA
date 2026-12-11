class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.size(),m=t.size();
        if(n==1)return 1;
        vector<int> pref(s.size(),n+2),suff(s.size(),-2);
        int j=0;
        for(int i=0;i<n;i++)
        {
            while(j<m && t[j]!=s[i])j++;
            pref[i]=j;
            j++;
        }
        j=m-1;
        for(int i=n-1;i>=0;i--)
        {
            while(j>=0 && t[j]!=s[i])j--;
            suff[i]=j;
            j--;
        }
        int f=0;
        // for(int i=0;i<n;i++)
        // cout<<pref[i]<<" ";
        // cout<<endl;
        // for(int i=0;i<n;i++)
        // cout<<suff[i]<<" ";
        // cout<<endl;
        if( n>1 && (pref[n-2]<(m-1) || suff[1]>0) )f=1;
        for(int i=0;i<n-1;i++)
        if(pref[i]<suff[i+1])f=1;
        for(int i=1;i<n-1;i++)
        if((pref[i-1]+1)<suff[i+1])f=1;
        return f;
    }
};