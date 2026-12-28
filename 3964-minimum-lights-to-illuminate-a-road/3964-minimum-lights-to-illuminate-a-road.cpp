class Solution {
public:
    int minLights(vector<int>& lights) {
        int n= lights.size();
        vector<int> diff(n+1,0);
        for(int i=0;i<n;i++)
        {
            if(lights[i]>0)
            {
                int left=max(0,i-lights[i]);
                int right=min(n-1,i+lights[i]);
                diff[left]++;
            diff[right+1]--;
            }
            
        }
        vector<bool> cov(n,false);
        int cur=0;
        for(int i=0;i<n;i++)
        {
            cur+=diff[i];
            {
                if(cur>0)
                {
                    cov[i]=true;
                }
            }
        }
        int t=0;
        int i=0;
        while(i<n)
        {
            if(!cov[i])
            {
                t++;
                i+=3;
            }
            else
            {
                i++;
            }
        }
        return t;
    }
};