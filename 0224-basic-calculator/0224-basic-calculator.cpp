class Solution {
public:
    int calculate(string s) {
        int a=0,b=1,n=s.size();
        vector<int> st;

        for(int i=0;i<n;i++) {
            char c=s[i];
            if(isdigit(c)) {
                long long num=0;
                while(i<n && isdigit(s[i])) {
                    num=num*10+(s[i]-'0');
                    i++;
                }
                i--;
                a+=b*num;
            }
            else if(c=='+') {
                b=1;
            }
            else if(c=='-') {
                b=-1;
            }
            else if(c=='(') {
                st.push_back(a);
                st.push_back(b);
                a=0;
                b=1;
            }
            else if(c==')') {
                int temp=st.back();
                st.pop_back();
                int prev=st.back();
                st.pop_back();
                a=prev+temp*a;
            }
        }

        return a;
    }
};