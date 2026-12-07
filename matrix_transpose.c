#include <stdio.h>

#define MAX_ROWS 20
#define MAX_COLS 20

int main() {
    int rows, cols;
    int matrix[MAX_ROWS][MAX_COLS], transpose[MAX_COLS][MAX_ROWS];

    printf("Enter number of rows and columns (max 20 each): ");
    if (scanf("%d %d", &rows, &cols) != 2 || rows <= 0 || cols <= 0 ||
        rows > MAX_ROWS || cols > MAX_COLS) {
        printf("Invalid dimensions.\n");
        return 1;
    }

    printf("Enter %d elements row-wise:\n", rows * cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            transpose[j][i] = matrix[i][j];
        }
    }

    printf("\nTranspose Matrix (%d x %d):\n", cols, rows);
    for (int i = 0; i < cols; i++) {
        for (int j = 0; j < rows; j++) {
            printf("%d\t", transpose[i][j]);
        }
        printf("\n");
    }

    return 0;
}
