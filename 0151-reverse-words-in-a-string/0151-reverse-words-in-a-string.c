#include <stdlib.h>
#include <string.h>

static void reverse_range(char* s, int left, int right) {
    while (left < right) {
        char tmp = s[left];
        s[left] = s[right];
        s[right] = tmp;
        left++;
        right--;
    }
}

char* reverseWords(char* s) {
    if (s == NULL) {
        return NULL;
    }

    int len = (int)strlen(s);
    char* res = (char*)malloc((size_t)len + 1);
    if (res == NULL) {
        return NULL;
    }

    // 1. Copy non-redundant spaces and words into res
    int write = 0;
    int i = 0;
    while (i < len) {
        while (i < len && s[i] == ' ') {
            i++;
        }
        if (i >= len) {
            break;
        }
        if (write > 0) {
            res[write++] = ' ';
        }
        while (i < len && s[i] != ' ') {
            res[write++] = s[i++];
        }
    }
    res[write] = '\0';

    // 2. Reverse the cleaned string
    reverse_range(res, 0, write - 1);

    // 3. Reverse each word back so letters are in normal order
    int start = 0;
    for (int end = 0; end <= write; end++) {
        if (end == write || res[end] == ' ') {
            reverse_range(res, start, end - 1);
            start = end + 1;
        }
    }

    return res;
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna