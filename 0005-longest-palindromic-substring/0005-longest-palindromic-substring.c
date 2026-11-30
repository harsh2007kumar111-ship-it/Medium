#include <stdlib.h>
#include <string.h>

static void expand_around_center(const char* s, int len, int left, int right, int* bestStart, int* bestLen) {
    while (left >= 0 && right < len && s[left] == s[right]) {
        int currentLen = right - left + 1;
        if (currentLen > *bestLen) {
            *bestLen = currentLen;
            *bestStart = left;
        }
        left--;
        right++;
    }
}

char* longestPalindrome(char* s) {
    if (s == NULL) {
        return NULL;
    }

    int len = (int)strlen(s);
    if (len == 0) {
        char* empty = (char*)malloc(1);
        if (empty != NULL) {
            empty[0] = '\0';
        }
        return empty;
    }

    int bestStart = 0;
    int bestLen = 1;

    for (int i = 0; i < len; i++) {
        // Odd-length palindromes centered at i
        expand_around_center(s, len, i, i, &bestStart, &bestLen);
        // Even-length palindromes centered between i and i + 1
        expand_around_center(s, len, i, i + 1, &bestStart, &bestLen);
    }

    char* ans = (char*)malloc((size_t)bestLen + 1);
    if (ans == NULL) {
        return NULL;
    }

    memcpy(ans, s + bestStart, (size_t)bestLen);
    ans[bestLen] = '\0';
    return ans;
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna