#include <stdio.h>
#include <limits.h>

int main() {
    int n;

    printf("Enter number of elements (max 100): ");
    if (scanf("%d", &n) != 1 || n < 2 || n > 100) {
        printf("Please enter a valid size between 2 and 100.\n");
        return 1;
    }

    int arr[100];
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int largest = INT_MIN;
    int secondLargest = INT_MIN;

    for (int i = 0; i < n; i++) {
        if (arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
        } else if (arr[i] > secondLargest && arr[i] != largest) {
            secondLargest = arr[i];
        }
    }

    if (secondLargest == INT_MIN) {
        printf("No distinct second largest element found.\n");
    } else {
        printf("Second largest element: %d\n", secondLargest);
    }

    return 0;
}
