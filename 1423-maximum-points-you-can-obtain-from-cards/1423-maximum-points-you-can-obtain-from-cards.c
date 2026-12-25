int maxScore(int* cardPoints, int cardPointsSize, int k) {
int sum=0,max=0;
for(int i=0; i<k; i++)
    sum += cardPoints[i];
max=sum;
for(int i=0; i<k; i++)
{
    sum -= cardPoints[k-1-i];
    sum += cardPoints[cardPointsSize-1-i];
    if(sum > max)
        max=sum;
}
return max;
}