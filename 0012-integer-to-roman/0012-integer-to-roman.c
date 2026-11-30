#include <stdlib.h>

char* intToRoman(int num) {
    int values[] = {
        1000, 900, 500, 400,
        100,  90,  50,  40,
        10,   9,   5,   4,
        1
    };
    const char* symbols[] = {
        "M",  "CM", "D",  "CD",
        "C",  "XC", "L",  "XL",
        "X",  "IX", "V",  "IV",
        "I"
    };

    char* result = (char*)malloc(20 * sizeof(char));
    if (result == NULL) {
        return NULL;
    }

    int pos = 0;
    for (int i = 0; i < 13; i++) {
        while (num >= values[i]) {
            const char* sym = symbols[i];
            int k = 0;
            while (sym[k] != '\0') {
                result[pos++] = sym[k++];
            }
            num -= values[i];
        }
    }

    result[pos] = '\0';
    return result;
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna