class Solution {
public:
    int minDeletion(string s, int k) {
        int arr[26]={0};
        for(char c:s)
        arr[c-'a']++;
        sort(arr,arr+26);
        int ans=0;
        for(int i=25-k;i>=0;i--)
        {
            if(arr[i]!=0)
            ans+=arr[i];
        }
        return ans;
    }
};