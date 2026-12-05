#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main() {
    int n;
    char a[1000];

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%999s", a);

        int len = strlen(a);
        int count = 0;
        char result[1000];

        // Extract digits 2, 3, 5, 7
        for (int j = 0; j < len; j++) {
            if (a[j] == '2' || a[j] == '3' ||
                a[j] == '5' || a[j] == '7') {
                result[count++] = a[j];
            }
        }

        if (count == 0) {
            printf("-1");
        } else {
            // Sort the extracted digits
            for (int j = 0; j < count - 1; j++) {
                for (int k = j + 1; k < count; k++) {
                    if (result[j] > result[k]) {
                        char temp = result[j];
                        result[j] = result[k];
                        result[k] = temp;
                    }
                }
            }

            result[count] = '\0';
            printf("%s", result);
        }

        printf(" ");
    }

    return 0;
}