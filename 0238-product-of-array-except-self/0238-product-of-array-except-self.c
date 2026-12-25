/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* productExceptSelf(int* nums, int numsSize, int* returnSize) 
{
    int *ans = malloc(numsSize * sizeof(int));
    int lpro=1, rpro=1;
    for(int i=numsSize-1; i>=0; i--)
    {
        ans[i]=rpro;
        rpro=rpro*nums[i];
    }
    for(int i=0; i<numsSize;i++)
    {
        ans[i]=ans[i]*lpro;
        lpro=lpro*nums[i];
    }
    *returnSize=numsSize;
    return ans;
}