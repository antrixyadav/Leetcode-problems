class Solution {
    public String kthDistinct(String[] arr, int k) {
        HashMap<String, Integer> hash = new HashMap<>();

        for(int i = 0; i < arr.length; i++)
        {
            int count = hash.getOrDefault(arr[i], 0);
            count++;
            hash.put(arr[i], count);
        }    

        int count = 0;

        for(int i = 0; i < arr.length; i++)
        {
            if(hash.get(arr[i]) == 1)
            {
                count++;

                if(count == k)
                    return arr[i];
            }
        }

        return "";
    }
}