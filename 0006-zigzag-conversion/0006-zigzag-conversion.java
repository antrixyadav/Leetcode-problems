class Solution {
    public String convert(String s, int numRows) {
        String ss = "";

        if (numRows == 1)
            return s;

        if (numRows == 2) {
            for (int i = 0; i < s.length(); i += 2)
                ss += s.charAt(i);

            for (int i = 1; i < s.length(); i += 2)
                ss += s.charAt(i);

            return ss;
        }

        int cycleLen = 2 * (numRows - 1);
        for (int r = 0; r < numRows; r++) {
            for (int i = r; i < s.length(); i += cycleLen) {
                ss += s.charAt(i);

                int diagonal = i + cycleLen - 2 * r;

                if (r != 0 && r != numRows - 1 && diagonal < s.length())
                    ss += s.charAt(diagonal);
            }
        }
        return ss;
    }
}