/* The isBadVersion API is defined in the parent class VersionControl.
      boolean isBadVersion(int version); */

public class Solution extends VersionControl {
    public int firstBadVersion(int n) {
        int lb=1, ub=n;
        while(lb<ub)
        {
            int mid=lb+(ub-lb)/2;
            boolean bool=isBadVersion(mid);
            if(bool)
                ub = mid;
            else
                lb = mid + 1;
        }
        return lb;
    }
}