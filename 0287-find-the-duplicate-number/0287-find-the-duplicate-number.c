int findDuplicate(int* nums, int numsSize) {
    int hash[numsSize+1];
    for(int i = 0; i <= numsSize; i++)
        hash[i] = 0;
    for(int i =0; i<numsSize; i++)
        hash[nums[i]]++;
    for(int i =0; i<numsSize; i++)
    {
        if(hash[nums[i]] > 1){
            int count = nums[i];
            return count;
        }
    }
    return 0;
}