class Solution {
public:
    int canCompleteCircuit(vector<int>& g, vector<int>& c) {
        int tg=0,tc=0,n=g.size();
        for(int i=0;i<n;i++)
        {
            tg+=g[i];
            tc+=c[i];
        }
        if(tc>tg)
        {
            return -1;
        }
        int ans=0,t=0;
        for(int i=0;i<n;i++)
        {
            t+=g[i]-c[i];
            if(t<0)
            {
                ans=i+1;
                t=0;
            }
        }
        return ans;
    }
};