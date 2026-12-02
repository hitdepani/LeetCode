class Solution {
    public List<List<Integer>> findMatrix(int[] nums) {
        int[] freq=new int[nums.length+1];
        List<List<Integer>> list=new ArrayList<>();
        for(int x:nums) {
            if(freq[x]>=list.size()) {
                list.add(new ArrayList<>());
            }
            list.get(freq[x]).add(x);
            freq[x]++;
        }
        return list;
    }
}