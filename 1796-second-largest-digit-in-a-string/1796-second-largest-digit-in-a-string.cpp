class Solution {
public:
    int secondHighest(string s) {
        int lar=-1;
        int seclar=-1;
        for(char x:s)
        {
            if(isdigit(x))
            {
                if(lar<x-'0')
                {
                    seclar=lar;
                    lar=x-'0';
                }
                else if(seclar<x-'0'&&x-'0'!=lar)
                seclar=x-'0';
            }
            
        }
        return seclar;
    }
};