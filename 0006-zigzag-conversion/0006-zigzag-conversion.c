#include <stdlib.h>
#include <string.h>

char* convert(char* s, int numRows) {
    if (s == NULL) {
        return NULL;
    }

    int len = (int)strlen(s);
    char* res = (char*)malloc((size_t)len + 1);
    if (res == NULL) {
        return NULL;
    }

    if (numRows <= 1 || numRows >= len) {
        memcpy(res, s, (size_t)len + 1);
        return res;
    }

    int pos = 0;
    int cycle = 2 * numRows - 2;

    for (int row = 0; row < numRows; row++) {
        for (int i = row; i < len; i += cycle) {
            res[pos++] = s[i];

            int diag = i + cycle - 2 * row;
            if (row > 0 && row < numRows - 1 && diag < len) {
                res[pos++] = s[diag];
            }
        }
    }

    res[pos] = '\0';
    return res;
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna