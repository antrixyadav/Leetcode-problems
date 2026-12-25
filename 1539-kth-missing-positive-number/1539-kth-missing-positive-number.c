int findKthPositive(int* arr, int arrSize, int k) {
    int hash[1001] = {0}, n = 0, i = 0;
    for(i = 0; i < arrSize; i++)
        hash[arr[i]] = 1;

    for(i = 1; i <= 2000; i++)
    {
        if(i > 1000 || hash[i] == 0)
            n++;
        if(n == k)
            return i;
    }
    return -1;
}