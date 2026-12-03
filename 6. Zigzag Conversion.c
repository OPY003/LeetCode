#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* convert(char* s, int numRows) {
    int l = strlen(s);

    if (numRows == 1 || numRows >= l) {
        return s;
    }

    char* result = malloc((l + 1) * sizeof(char));

    int index = 0;
    int cycle = 2 * numRows - 2;

    for (int r = 0; r < numRows; r++) {
        for (int i = r; i < l; i += cycle) {
            result[index++] = s[i];

            int diagonal = i + cycle - 2 * r;

            if (r != 0 && r != numRows - 1 && diagonal < l) {
                result[index++] = s[diagonal];
            }
        }
    }

    result[index] = '\0';
    return result;
}

int main(void) {
    char s[] = "PAYPALISHIRING";
    int numRows = 3;

    char* result = convert(s, numRows);
    printf("Converted string: %s\n", result);

    free(result);
    return 0;
}