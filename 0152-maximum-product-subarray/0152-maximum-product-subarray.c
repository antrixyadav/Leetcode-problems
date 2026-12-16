int maxProduct(int* nums, int numsSize) 
{
    int max = nums[0], min = nums[0], ans = nums[0];

    for(int i = 1; i < numsSize; i++)
    {
        int a = max * nums[i];
        int b = min * nums[i];
        max = nums[i];
        min = nums[i];
        if(a > max) 
            max = a;
        if(b > max) 
            max = b;
        if(a < min) 
            min = a;
        if(b < min) 
            min = b;
        if(max > ans) 
            ans = max;
    }
    return ans;
}