#include <stdio.h>

int main() {
    char a[1000];
    int count;

    scanf("%999s", a);

    for (int i = 0; i < 5; i++) {
        count = 0;

        for (int j = 0; a[j] != '\0'; j++) {
            if (a[j] == "aeiou"[i]) {
                count++;
            }
        }

        printf("%c %d\n", "aeiou"[i], count);
    }

    return 0;
}