
int findPeakElement(int* nums, int numsSize) {
    int lb = 0, ub = numsSize - 1, mid;

    while(lb < ub)
    {
        mid = lb + (ub - lb) / 2;

        if(nums[mid] < nums[mid+1])
            lb = mid + 1;
        else
            ub = mid;
    }

    return lb;
}
