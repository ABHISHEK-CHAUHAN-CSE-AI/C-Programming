#include <stdio.h>

#define MAX_SIZE 100

int main() {
    int n1, n2;
    int a[MAX_SIZE], b[MAX_SIZE], merged[MAX_SIZE * 2];

    printf("Enter size of first sorted array (max 100): ");
    if (scanf("%d", &n1) != 1 || n1 < 0 || n1 > MAX_SIZE) {
        printf("Invalid size.\n");
        return 1;
    }
    if (n1 > 0) {
        printf("Enter %d elements in ascending order:\n", n1);
        for (int i = 0; i < n1; i++) {
            scanf("%d", &a[i]);
        }
    }

    printf("Enter size of second sorted array (max 100): ");
    if (scanf("%d", &n2) != 1 || n2 < 0 || n2 > MAX_SIZE) {
        printf("Invalid size.\n");
        return 1;
    }
    if (n2 > 0) {
        printf("Enter %d elements in ascending order:\n", n2);
        for (int i = 0; i < n2; i++) {
            scanf("%d", &b[i]);
        }
    }

    int i = 0, j = 0, k = 0;
    while (i < n1 && j < n2) {
        if (a[i] <= b[j]) {
            merged[k++] = a[i++];
        } else {
            merged[k++] = b[j++];
        }
    }
    while (i < n1) {
        merged[k++] = a[i++];
    }
    while (j < n2) {
        merged[k++] = b[j++];
    }

    printf("Merged sorted array: ");
    for (int idx = 0; idx < k; idx++) {
        printf("%d ", merged[idx]);
    }
    printf("\n");

    return 0;
}
