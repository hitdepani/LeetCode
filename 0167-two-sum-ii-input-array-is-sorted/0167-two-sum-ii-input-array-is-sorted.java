import java.util.HashMap;
import java.util.Map;

class Solution {
    public int[] twoSum(int[] numbers, int target) {
      
        Map<Integer, Integer> numMap = new HashMap<>();

        
        for (int i = 0; i < numbers.length; i++) {
            int currentNum = numbers[i];
            int complement = target - currentNum;

            if (numMap.containsKey(complement)) {
                return new int[]{numMap.get(complement) + 1, i + 1};
            }

           
            numMap.put(currentNum, i);
        }

        
        return new int[]{};
    }
}