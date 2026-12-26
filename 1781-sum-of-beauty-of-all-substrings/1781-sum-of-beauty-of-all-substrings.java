class Solution {
    public int beautySum(String s) {
        int sum = 0;

        for (int i = 0; i < s.length(); i++) {
            int max = 0, min = 0;
            int[] feq = new int[26];

            for (int j = i; j < s.length(); j++) {
                feq[s.charAt(j) - 'a']++;

                max = 0;
                min = 500;

                for (int k = 0; k < 26; k++) {
                    if (feq[k] > max)
                        max = feq[k];

                    if (feq[k] > 0 && feq[k] < min)
                        min = feq[k];
                }

                sum += max - min;
            }
        }

        return sum;
    }
}