class Solution {
    public boolean uniqueOccurrences(int[] arr) {
        int min=arr[0], max=arr[0];
        for(int i=0; i<arr.length; i++)
        {
            if(arr[i]>max)
                max=arr[i];
            if(arr[i]<min)
                min=arr[i];   
        }

        int size = max - min + 1;
        int[] base = new int[size];
        int[] hash = base;

        for(int i = 0; i < arr.length; i++)
            hash[arr[i] - min]++;

        for(int i=0; i<arr.length; i++)
        {
            for(int j=i+1; j<arr.length; j++)
            {
                if(arr[i] != arr[j] && hash[arr[i] - min] == hash[arr[j] - min])
                    return false;
            }
        }
        return true;
    }
}