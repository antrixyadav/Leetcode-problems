bool isAnagram(char* s, char* t)
{
    int i=0, count[26]={0}, count2[26]={0};
    if (strlen(s) != strlen(t))
        return false;
    while (s[i] != '\0')
    {
        count[s[i] - 'a']++;
        count2[t[i] - 'a']++;
        i++;
    }
    i=0;
    while(i < 26)
    {
        if(count[i] != count2[i])
            return false;
        i++;
    }
    return true;
}