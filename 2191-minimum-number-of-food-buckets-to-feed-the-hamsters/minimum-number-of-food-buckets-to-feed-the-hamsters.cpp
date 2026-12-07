class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size();
        for(int i=0;i<n;i++)
        {
            if( (i>0 && hamsters[i-1]=='+') || (i<(n-1) && hamsters[i+1]=='+') || hamsters[i]=='.' || hamsters[i]=='+')continue;
            if( (i<(n-1) && hamsters[i+1]=='.'))hamsters[i+1]='+';
            else if(i>0 && hamsters[i-1]=='.' )hamsters[i-1]='+';
            else return -1;
        }
        int ans=0;
            for(int i=0;i<n;i++)
            if(hamsters[i]=='+')ans++;
            return ans;
        
    }
};