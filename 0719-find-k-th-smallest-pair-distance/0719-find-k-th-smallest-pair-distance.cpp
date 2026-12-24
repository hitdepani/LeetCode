class Solution {
public:
    int smallestDistancePair(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        int maxele=INT_MIN;
        int minele=INT_MAX;
        int ans=0;
        for(int i=0;i<n;i++)
        {
            maxele=max(maxele,nums[i]);
            minele=min(minele,nums[i]);
        }
        int high=maxele-minele;
        int low=0;
        while(low<high)
        {
            int mid=low+(high-low)/2;
            int c=0,j=0;
            for(int i=0;i<n;i++)
            {
                while(nums[i]-nums[j]>mid)
                j++;
                c+=i-j;
            }
            if(c>=k)
            {
                ans=c;
                high=mid;
            }
            else
            low=mid+1;
        }
        return high;
    }
};