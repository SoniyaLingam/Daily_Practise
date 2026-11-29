#include <stdio.h>
#include <string.h>

int main() {
    int a, b;
    char e[1000];
    int found = 0;

    scanf("%d %d", &a, &b);

    for (int d = 0; d < a; d++) {
        scanf("%999s", e);

        if (strlen(e) != b) {
            printf("%s\n", e);
            found = 1;
        }
    }

    if (!found) {
        printf("-1\n");
    }

    return 0;
}