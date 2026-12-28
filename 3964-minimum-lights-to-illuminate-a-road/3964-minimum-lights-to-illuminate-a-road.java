class Solution {
    public int minLights(int[] lights) {
        int n = lights.length;
        int[] diff = new int[n + 1];

        // Mark coverage of existing bulbs
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int left = Math.max(0, i - lights[i]);
                int right = Math.min(n - 1, i + lights[i]);

                diff[left]++;
                diff[right + 1]--;
            }
        }

        int count = 0;
        int cover = 0;
        int i = 0;

        while (i < n) {
            cover += diff[i];

            if (cover > 0) {
                i++;
            } 
            else {
                count++;

                int pos = Math.min(n - 1, i + 1);
                int left = Math.max(0, pos - 1);
                int right = Math.min(n - 1, pos + 1);

                diff[left]++;
                diff[right + 1]--;

                cover++;
                i++;
            }
        }

        return count;
    }
}