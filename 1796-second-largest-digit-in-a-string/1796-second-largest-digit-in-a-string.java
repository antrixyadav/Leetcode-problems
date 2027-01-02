class Solution {
    public int secondHighest(String s) {
        char ch;
        int count=0;
        int[] hash=new int[10];
        for(int i=0;i<s.length(); i++)
        {
            ch=s.charAt(i);
            if(ch>=48 && ch<=57)
                hash[ch - '0']++;
        }
        for(int i=hash.length-1;i>=0; i--)
        {
            if(hash[i] >= 1)
            {
                count++;
                if(count == 2)
                    return i;
            }
        }
        return -1;
    }
}