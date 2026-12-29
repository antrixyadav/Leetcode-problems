char* intToRoman(int num) {
    char *n = malloc(20 * sizeof(char));
    int i = 0;

    while(num > 0)
    {
        if(num >= 1000)
        {
            n[i++] = 'M';
            num -= 1000;
        }
        else if(num >= 900)
        {
            n[i++] = 'C';
            n[i++] = 'M';
            num -= 900;
        }
        else if(num >= 500)
        {
            n[i++] = 'D';
            num -= 500;
        }
        else if(num >= 400)
        {
            n[i++] = 'C';
            n[i++] = 'D';
            num -= 400;
        }
        else if(num >= 100)
        {
            n[i++] = 'C';
            num -= 100;
        }
        else if(num >= 90)
        {
            n[i++] = 'X';
            n[i++] = 'C';
            num -= 90;
        }
        else if(num >= 50)
        {
            n[i++] = 'L';
            num -= 50;
        }
        else if(num >= 40)
        {
            n[i++] = 'X';
            n[i++] = 'L';
            num -= 40;
        }
        else if(num >= 10)
        {
            n[i++] = 'X';
            num -= 10;
        }
        else if(num >= 9)
        {
            n[i++] = 'I';
            n[i++] = 'X';
            num -= 9;
        }
        else if(num >= 5)
        {
            n[i++] = 'V';
            num -= 5;
        }
        else if(num >= 4)
        {
            n[i++] = 'I';
            n[i++] = 'V';
            num -= 4;
        }
        else
        {
            n[i++] = 'I';
            num -= 1;
        }
    }

    n[i] = '\0';
    return n;
}