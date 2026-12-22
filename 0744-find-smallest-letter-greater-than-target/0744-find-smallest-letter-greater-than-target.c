char nextGreatestLetter(char* letters, int lettersSize, char target) {
    int lb=0, ub=lettersSize-1;
    while(lb<=ub)
    {
        int mid=lb+(ub-lb)/2;
        if(letters[mid] > target)
            ub=mid-1;
        else
            lb=mid+1;
    }
    return letters[lb % lettersSize];
}