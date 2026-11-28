int lengthOfLongestSubstring(char *s) {
    int freq[128] = {0};
    int left = 0, right = 0;
    int maxLen = 0;
    while(s[right] != '\0') {
        freq[s[right]]++;
        while(freq[s[right]] > 1) {
            freq[s[left]]--;
            left++;
        }
        if(right - left + 1 > maxLen) {
            maxLen = right - left + 1;
        }

        right++;
    }
    return maxLen;
}