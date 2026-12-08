class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int ans=0;
        int n=nums.size();
        long long sum=0;
        for(int i=0;i<n;i++)
        sum+=nums[i];
        long long cursum=0;
        int minn=INT_MAX;
        for(int i=0;i<n;i++)
        {
            cursum+=nums[i];
            sum-=nums[i];
            int x=(cursum/(i+1));
            int y=0;
            if(n-1-i >0)
            y=sum/(n-1-i);
            if(minn>abs(x-y))
            {
                minn=abs(x-y);
                ans=i;
            }
        }
        return ans;
    }
};