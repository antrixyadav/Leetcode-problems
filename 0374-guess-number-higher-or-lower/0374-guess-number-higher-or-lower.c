/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */
int guess(int num);
int guessNumber(int n){
    int l=1,u=n;
    while(l<=u)
    {
        int mid = l + (u - l) / 2;
        int result = guess(mid);
        if(result == 0)
            return mid;
        else if(result == 1)
            l = mid + 1;
        else
            u = mid - 1;
    }
    return 0;
}