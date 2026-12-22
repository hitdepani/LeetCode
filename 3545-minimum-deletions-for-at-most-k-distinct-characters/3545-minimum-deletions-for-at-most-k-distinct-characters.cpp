class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();
        vector<int> arr(26);
        for(char c:s)
        arr[c-'a']++;
        sort(arr.begin(),arr.end());
        int ans=0;
        for(int i=25-k;i>=0;i--)
        {
            if(arr[i]!=0)
            ans+=arr[i];
        }
        return ans;
    }
};