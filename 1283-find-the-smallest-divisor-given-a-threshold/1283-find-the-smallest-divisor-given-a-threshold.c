#include <math.h>

int smallestDivisor(int* nums, int numsSize, int threshold) {
    int lb = 1, ub = 0;
    for(int i = 0; i < numsSize; i++)
        if(nums[i] > ub)
            ub = nums[i];
    while(lb <= ub)
    {
        int mid = lb + (ub - lb) / 2;
        int sum = 0;
        for(int i = 0; i < numsSize; i++)
            sum += ceil((double)nums[i] / mid);
        if(sum <= threshold)
            ub = mid - 1;
        else
            lb = mid + 1;
    }
    return lb;
}
