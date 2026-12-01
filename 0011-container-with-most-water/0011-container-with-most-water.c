int maxArea(int* height, int heightSize) {
    int lb = 0, ub = heightSize - 1;
    int max = 0;
    while(lb < ub)
    {
        int h = height[lb] < height[ub] ? height[lb] : height[ub];
        int area = h * (ub - lb);
        if(area > max)
            max = area;

        if(height[lb] < height[ub])
            lb++;
        else
            ub--;
    }
    return max;
}