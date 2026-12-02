class Solution {
    public List<List<Integer>> findMatrix(int[] nums) {
        Arrays.sort(nums);
        int n=nums.length;
        int c=nums.length;
        List<List<Integer>> list= new ArrayList<>();
        while(c>0)
        {
            List<Integer> li = new ArrayList<>();
            int last=-1;
            for(int j=0;j<n;j++)
            {
                if(nums[j]!=0&&nums[j]!=last)
                {
                    li.add(nums[j]);
                    last=nums[j];
                    nums[j]=0;
                    c--;
                }
            }
            list.add(li);
        }
        return list;
    }
}