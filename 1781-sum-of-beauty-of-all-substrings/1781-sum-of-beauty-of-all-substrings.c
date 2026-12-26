int beautySum(char* s) {
    int sum=0;
    for(int i=0; s[i] != '\0'; i++)
    {
        int max=0, min=0;
        int feq[26]={0};
        for(int j=i; s[j] != '\0'; j++)
        {
            feq[s[j] - 'a']++;
            max=0;
            min=500;
            for(int k=0; k<26; k++)
            {
                if(feq[k] > max)
                    max=feq[k];

                if(feq[k] > 0 && feq[k] < min)
                    min=feq[k];
            }
            sum += max-min;
        }
    }
    return sum;
}