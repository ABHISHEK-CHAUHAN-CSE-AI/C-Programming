#include <stdio.h>

#define MAX_SIZE 100

int main() {
    int n, m;
    int a[MAX_SIZE], b[MAX_SIZE], merged[MAX_SIZE * 2];

    printf("Enter size of first sorted array (max 100): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > MAX_SIZE) {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter %d sorted integers for array 1:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Enter size of second sorted array (max 100): ");
    if (scanf("%d", &m) != 1 || m < 0 || m > MAX_SIZE) {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter %d sorted integers for array 2:\n", m);
    for (int i = 0; i < m; i++) {
        scanf("%d", &b[i]);
    }

    int i = 0, j = 0, k = 0;
    while (i < n && j < m) {
        if (a[i] <= b[j]) {
            merged[k++] = a[i++];
        } else {
            merged[k++] = b[j++];
        }
    }

    while (i < n) {
        merged[k++] = a[i++];
    }

    while (j < m) {
        merged[k++] = b[j++];
    }

    printf("Merged sorted array:\n");
    for (int idx = 0; idx < k; idx++) {
        printf("%d ", merged[idx]);
    }
    printf("\n");

    return 0;
}
