int lengthOfLongestSubstring(char* s) {
    int i = 0, left = 0;
    int hash[128] = {0}, count = 0, max = 0;

    while (s[i] != '\0') {
        hash[s[i]]++;

        while (hash[s[i]] > 1) {
            hash[s[left]]--;
            left++;
        }

        count = i - left + 1;

        if (count > max)
            max = count;

        i++;
    }
    return max;
}