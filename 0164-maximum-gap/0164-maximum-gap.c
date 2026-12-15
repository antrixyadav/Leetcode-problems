int compare(const void *a, const void *b)
{
    return (*(int*)a - *(int*)b);
}
int maximumGap(int* nums, int numsSize)
{
    if(numsSize < 2)
        return 0;

    qsort(nums, numsSize, sizeof(int), compare);

    int maxdiff = 0;

    for(int i = 0; i < numsSize - 1; i++)
    {
        if(maxdiff < nums[i+1] - nums[i])
            maxdiff = nums[i+1] - nums[i];
    }

    return maxdiff;
}