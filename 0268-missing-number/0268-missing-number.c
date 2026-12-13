int missingNumber(int* nums, int numsSize) {
    int num=0,i=0;
    while(num<=numsSize)
    {int count=0;
        for(i=0;i<numsSize; i++)
        {
            if(num == nums[i]){
                count=1;
                break;
            }
        }
        if(count == 0)
            return num;
        num++;
    }
    return num;
}