class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size();
        int m=land[0].size();
        int r1=0,c1=0,r2=0,c2=0;
        vector<vector<int>> ans;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(land[i][j]==1)
                {
                    r1=i,c1=j,r2=i,c2=j;
                    while(r2+1<n&&land[r2+1][j]==1)
                    {
                        r2++;
                    }
                    while(c2+1<m&&land[i][c2+1]==1)
                    {
                        c2++;
                    }
                    for(int x=r1;x<=r2;x++)
                    {
                        for(int y=c1;y<=c2;y++)
                        {
                            land[x][y]=0;
                        }
                    }
                    ans.push_back({r1,c1,r2,c2});
                }
            }
        }
        return ans;
    }
};