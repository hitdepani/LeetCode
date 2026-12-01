class Solution {
    public List<List<Integer>> groupThePeople(int[] groupSizes) {
        List<List<Integer>> list= new ArrayList<>();
        Map<Integer,List<Integer>> map=new HashMap<>();
        int n=groupSizes.length;
        for(int i=0;i<n;i++)
        {
            int x=groupSizes[i];
            map.putIfAbsent(x,new ArrayList<>());
            List<Integer> li=map.get(x);
            li.add(i);
            if(li.size()==x)
            {
                list.add(li);
                map.remove(x);
            }
        }
        return list;
    }
}