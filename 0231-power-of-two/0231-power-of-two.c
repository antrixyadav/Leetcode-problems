bool isPowerOfTwo(int n) 
{
    if(n <= 0)
        return false;

    for(int i = 1; i <= n; )
    {
        if(n == i)
            return true;

        if(i > INT_MAX / 2)
            break;

        i = i * 2;
    }
    return false;
}