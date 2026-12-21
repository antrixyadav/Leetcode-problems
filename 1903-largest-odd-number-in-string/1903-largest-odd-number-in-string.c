char* largestOddNumber(char* num) 
{
    int i = strlen(num)-1;
    while(i >= 0)
    {
        if((num[i]-'0') % 2 == 1)
        {
            num[i+1] = '\0';
            return num;
        }
        i--;
    }
    return "";
}