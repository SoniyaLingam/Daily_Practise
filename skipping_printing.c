#include <stdio.h>
#include <string.h>

int main() {
    char a[1000];
    int b;

    scanf("%999s %d", a, &b);

    int len = strlen(a);

    for (int c = 0; c < len; c += b * 2) {
        for (int i = c; i < c + b && i < len; i++) {
            printf("%c", a[i]);
        }
    }

    return 0;
}