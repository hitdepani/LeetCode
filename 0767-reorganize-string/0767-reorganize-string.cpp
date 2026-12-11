class Solution {
public:
    string reorganizeString(string s) {
        vector<int> freq(26);
        int n=s.size();
        int mc=0,mf=0;
        for(int i=0;i<n;i++)
        {
            int c=s[i]-'a';
            freq[c]++;
            if(freq[c]>mf)
            {
                mf=freq[c];
                mc=c;
            }
        }
        if (mf>(n+1)/2)
        return "";
        int idx=0;

        while(freq[mc]>0){
            s[idx]='a'+mc;
            idx+=2;
            freq[mc]--;
        }

        for(int i=0;i<26;i++){
            while(freq[i]>0){
                if(idx>=n) idx=1;
                s[idx]='a'+i;
                idx+=2;
                freq[i]--;
            }
        }

        return s;
    }
};