class Solution {
vector<vector<int>> ans;
void solve(int n,int a,vector<int>& list,int x,int k)
{
    if(k==0)
    {ans.push_back(list);
    return;}
    for(int i=a+1;i<=n;i++)
    {
        list.push_back(i);
        solve(n,i,list,x,k-1);
        list.pop_back();
    }
}
public:
    vector<vector<int>> combine(int n, int k) {
        vector<int> list;
        solve(n,0,list,k,k);
        return ans;
        
    }
};