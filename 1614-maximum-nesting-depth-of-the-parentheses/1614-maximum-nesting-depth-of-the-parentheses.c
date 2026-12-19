int maxDepth(char* s) {
    int i=0,curr=0,max=0;
    while(s[i] !='\0')
    {
        if(s[i] == '(')
        {
            curr++;
            if(curr>max)
                max=curr;
        }
        else if(s[i] == ')')
            curr--;
        i++;
    }
    return max;
}