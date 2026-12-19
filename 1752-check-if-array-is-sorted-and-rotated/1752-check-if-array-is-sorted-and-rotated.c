bool check(int* nums, int numsSize) {
    int i=0, count=0;
    while(i<numsSize-1)
    {
        if(nums[i] > nums[i+1])
            count++;
        i++;
    }
    if(nums[numsSize-1] > nums[0])
        count++;
    if(count > 1)
        return false;
    return true;
}