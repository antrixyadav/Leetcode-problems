int minEatingSpeed(int* piles, int pilesSize, int h) {
    int lb=1,ub=0;
    for(int i=0; i<pilesSize;i++)
    {
        if(piles[i]>ub)
            ub=piles[i];
    }
    while(lb<=ub)
    {
        long long sum = 0;
        int mid= lb+(ub-lb)/2;
        for(int i=0; i<pilesSize;i++)
            sum+= ceil((double)piles[i]/mid);
        if(sum<=h)
            ub=mid-1;
        else
            lb=mid+1;
    }
    return lb;
}