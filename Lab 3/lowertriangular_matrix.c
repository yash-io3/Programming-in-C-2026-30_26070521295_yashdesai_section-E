#include <stdio.h>

int main() {
    int m, n, i, j;
    int matrix[100][100];
    int lower = 1;

    printf("Enter no of rows, columns: ");
    scanf("%d %d", &m, &n);

    printf("Enter elements of matrix:\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    if (m != n) {
        printf("Matrix must be square matrix\n");
    } else {
        for (i = 0; i < m; i++) {
            for (j = i + 1; j < n; j++) {
if (matrix[i][j] != 0) {
lower = 0;
                    break;
                }
            }
        }

        if (lower) {
            printf("Lower triangular matrix\n");
        } else {
            printf("Not a lower triangular matrix\n");
        }
    }

    return 0;
}