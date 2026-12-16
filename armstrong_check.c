#include <stdio.h>

long long powerLL(int base, int exp) {
    long long result = 1;
    for (int i = 0; i < exp; i++) {
        result *= base;
    }
    return result;
}

int main() {
    int num;

    printf("Enter a non-negative integer: ");
    if (scanf("%d", &num) != 1 || num < 0) {
        printf("Please enter a valid non-negative integer.\n");
        return 1;
    }

    int temp = num;
    int digits = 0;

    if (temp == 0) {
        digits = 1;
    } else {
        while (temp > 0) {
            digits++;
            temp /= 10;
        }
    }

    long long sum = 0;
    temp = num;
    while (temp > 0) {
        int digit = temp % 10;
        sum += powerLL(digit, digits);
        temp /= 10;
    }
    if (num == 0) {
        sum = 0;
    }

    if (sum == num) {
        printf("%d is an Armstrong number.\n", num);
    } else {
        printf("%d is not an Armstrong number.\n", num);
    }

    return 0;
}
