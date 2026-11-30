#include <stdio.h>

int main() {
    int n, a[1000], count = 0;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int sum = a[0] + a[n - 1];

    for (int i = 0; i < n; i++) {
        if (a[i] == sum) {
            count++;
        }
    }

    printf("%d", count);

    return 0;
}