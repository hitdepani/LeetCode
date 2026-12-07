class Solution {
    public:
     int minimumBuckets(string hamsters) {
        int n=hamsters.size();
        int l=-1,c=0;
        for(int i=0;i<n;i++)
        {
            if(hamsters[i]=='H')
            {
                if(i-1>=0&&hamsters[i-1]=='.'&&l==i-1)
                {

                }
                else if(i+1<=n-1&&hamsters[i+1]=='.')
                {
                    l=i+1;
                    c++;
                }
                else if(i-1>=0&&hamsters[i-1]=='.')
                {
                    l=i-1;
                    c++;
                    
                }
                
                else return -1;
            }
        }
        return c;
    }
};