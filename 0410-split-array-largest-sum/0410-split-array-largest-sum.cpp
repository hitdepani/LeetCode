class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int sum=0;
        int maxele=0;
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
            sum+=nums[i];
            maxele=max(maxele,nums[i]);
        }
        
        int ans=INT_MAX;
        int high=sum;
        int low=maxele;
        while(low<=high)
        {
            int mid=low+(high-low)/2;
            int c=1;
            int tempsum=0;
         
            for(int i=0;i<n;i++)
            {
                if(tempsum+nums[i]<=mid)
                {
                    tempsum+=nums[i];
                    
                }
                else
                {
                
                    c++;
                    tempsum=nums[i];
                
                }
                
            }
            if(c>k)
            low=mid+1;
            else
            {
                high=mid-1;
                ans=min(ans,mid);
            }
        }
        return ans;
    }
};