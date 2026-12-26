char* removeOuterParentheses(char* s) {
    int i=0,curr=0,j=0;
    char *ch = malloc(strlen(s)+1);

    while(s[i] != '\0')
    {
        if(s[i] == '(')
        {
            curr++;
            if(curr > 1)
                ch[j++] = s[i];
        }
        else if(s[i] == ')')
        {
            curr--;
            if(curr > 0)
                ch[j++] = s[i];
        }
        i++;
    }
    ch[j] = '\0';
    return ch;
}