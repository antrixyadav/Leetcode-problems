int maxProfit(int* prices, int pricesSize) {
    int min = prices[0], max = 0, diff = 0;

    for(int i = 1; i < pricesSize; i++)
    {
        diff = prices[i] - min;

        if(diff > max)
            max = diff;

        if(prices[i] < min)
            min = prices[i];
    }

    return max;
}