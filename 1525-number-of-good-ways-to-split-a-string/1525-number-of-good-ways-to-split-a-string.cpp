class Solution {
public:
    int numSplits(string s) {
        int totaldistinct=0;
        vector<int> freq(26);
        for(char x:s)
        freq[x-'a']++;
        for(int i=0;i<26;i++)
        {
            if(freq[i]>0)
            totaldistinct++;
        }
        int ans=0;
        int left=0;
        vector<int> leftfreq(26);
        for(char x:s)
        {
            
            leftfreq[x-'a']++;
            freq[x-'a']--;
            if(leftfreq[x-'a']==1)
            left++;
            if(freq[x-'a']==0)
            totaldistinct--;
            if(left==totaldistinct)
            ans++;
        }
        return ans;
    }
};