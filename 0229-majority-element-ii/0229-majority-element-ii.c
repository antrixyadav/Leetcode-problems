/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* majorityElement(int* nums, int numsSize, int* returnSize) 
{
    int max = nums[0], min = nums[0];

    for(int i = 1; i < numsSize; i++)
    {
        if(nums[i] > max)
            max = nums[i];

        if(nums[i] < min)
            min = nums[i];
    }

    int range = max - min + 1;
    int *hash = calloc(range, sizeof(int));

    int *ans = malloc(2 * sizeof(int));

    for(int i = 0; i < numsSize; i++)
        hash[nums[i] - min]++;

    int m = 0;

    for(int i = 0; i < range; i++)
    {
        if(hash[i] > numsSize / 3)
        {
            ans[m] = i + min;
            m++;
        }
    }
    free(hash);
    *returnSize = m;
    return ans;
}