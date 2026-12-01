class Solution {
    public List<List<Integer>> groupThePeople(int[] groupSizes) {
        List<List<Integer>> list= new ArrayList<>();
        int n=groupSizes.length;
        for(int i=0;i<n;i++)
        {
            List<Integer> li= new ArrayList<>();
            int x=groupSizes[i];
            for(int j=0;j<n&&x!=-1&&li.size()<x;j++)
            {
                if(groupSizes[j]==x)
                {
                    li.add(j);
                    groupSizes[j]=-1;
                }
                
            }
            if(li.size()>0)
            list.add(li);
        }
        return list;
    }
}