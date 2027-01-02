import java.util.*;

class Solution {
    public int longestConsecutive(int[] nums) {

        HashSet<Integer> s = new HashSet<>(nums.length * 2);

        for(int num : nums) {
            s.add(num);
        }

        int ans = 0;

        for(int num : s) {

            if(!s.contains(num - 1)) {

                int current = num;

                while(s.contains(current)) {
                    current++;
                }

                ans = Math.max(ans, current - num);
            }
        }

        return ans;
    }
}