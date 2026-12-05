class Solution {
public:
    string resultingString(string s) {
       //stack<char> st;
        string st;
        int n=s.size();
        for(int i=0;i<n;i++)
        {
            if(st.empty())
            st.push_back(s[i]);
            else
            {
                if(st.back()=='a'&&s[i]=='z'||st.back()=='z'&&s[i]=='a')
                st.pop_back();
                else if(abs(st.back()-s[i])==1)
                st.pop_back();
                else
                st.push_back(s[i]);
            }
        }
        
        return st;
    }
};