#include <stdio.h>

int main() {
    int n;

    printf("Enter a positive integer: ");
    if (scanf("%d", &n) != 1 || n <= 1) {
        printf("Please enter an integer greater than 1.\n");
        return 1;
    }

    printf("Prime factors of %d: ", n);

    while (n % 2 == 0) {
        printf("2 ");
        n /= 2;
    }

    for (int i = 3; i * i <= n; i += 2) {
        while (n % i == 0) {
            printf("%d ", i);
            n /= i;
        }
    }

    if (n > 2) {
        printf("%d", n);
    }

    printf("\n");
    return 0;
}
