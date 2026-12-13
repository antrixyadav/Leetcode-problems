int countPrimes(int n) {
    int *arr = calloc(n, sizeof(int));
    int count = 0;

    for(int i=2; i*i<n; i++)
    {
        if(arr[i] == 0)
        {
            for(int j=i*i; j<n; j+=i)
                arr[j] = 1;
        }
    }

    for(int i=2; i<n; i++)
    {
        if(arr[i] == 0)
            count++;
    }

    free(arr);
    return count;
}