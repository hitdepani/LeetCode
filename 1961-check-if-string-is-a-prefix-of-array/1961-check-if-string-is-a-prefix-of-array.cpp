class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=s.size();
        int m=words.size();
        int c=0;
        for(int i=0;i<m;i++)
        {
            
            int y=words[i].size();
            for(int j=0;j<y;j++)
            {
                
                if(c>=n||words[i][j]!=s[c++])
                return false;
            }
            if(c>=n)return true;
        }
        return false;
    }
};