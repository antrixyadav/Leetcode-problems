/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* rearrangeArray(int* nums, int numsSize, int* returnSize) {
    int *ptr = malloc(numsSize * sizeof(int));
    int j = 0, k = 1;
    for(int i = 0; i < numsSize; i++)
    {
        if(nums[i] > 0)
        {
            ptr[j] = nums[i];
            j += 2;
        }
        else
        {
            ptr[k] = nums[i];
            k += 2;
        }
    }
    *returnSize = numsSize;
    return ptr;
}
