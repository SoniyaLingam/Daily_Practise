#include <stdio.h>

int main() {
    int n, a, b, c;
    int sum = 0;

    scanf("%d %d %d", &n, &a, &b);

    for (int i = 0; i < n; i++) {
        scanf("%d", &c);

        if (a <= c && c <= b) {
            sum += c;
        }
    }

    printf("%d", sum);

    return 0;
}