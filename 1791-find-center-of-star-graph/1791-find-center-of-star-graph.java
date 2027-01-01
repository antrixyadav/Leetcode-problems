class Solution {
    public int findCenter(int[][] edges) {
        int[] hash=new int[100001];

        for(int i=0; i<edges.length; i++)
        {
            for(int j=0; j<2; j++)
            {
                hash[edges[i][j]]++;
            }
        }
        for(int i = 0; i < hash.length; i++)
        {
            if(hash[i] == edges.length)
                return i;
        }
        return 1;
    }
}