class Solution {
public:
bool better(int a,int b){
        string s1=to_string(a),s2=to_string(b);
        return s1+s2>s2+s1;
    }
    string largestNumber(vector<int>& nums) {
        int n=nums.size();
        string ans="";

        for(int i=0;i<n;i++)
        {
            int best=-1;
            for(int j=0;j<n;j++)
            {
                if(nums[j]==-1) continue;
                if(best==-1 || better(nums[j],nums[best]))
                {
                    best=j;
                }
            }
            if(i==0 && nums[best]==0) return "0";
            ans+=to_string(nums[best]);
            nums[best]=-1;
        }
        return ans;
    }
};