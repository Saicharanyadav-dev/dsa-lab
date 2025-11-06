#include <stdio.h>

int main() {
    int x, y;
    printf("Enter rows: ");
    scanf("%d", &x);
    printf("Enter cols: ");
    scanf("%d", &y);

    int a[x][y];

    // Input matrix
    printf("Enter elements:\n");
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < y; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    // Print matrix
    printf("\nMatrix:\n");
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < y; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    // Count non-zero elements
    int count = 0;
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < y; j++) {
            if (a[i][j] != 0)
                count++;
        }
    }

    // Sparse matrix: 3 x count
    int b[3][count];
    int k = 0;

    for (int i = 0; i < x; i++) {
        for (int j = 0; j < y; j++) {
            if (a[i][j] != 0) {
                b[0][k] = i;       // row index
                b[1][k] = j;       // col index
                b[2][k] = a[i][j]; // value
                k++;
            }
        }
    }

    // Print sparse matrix
    printf("\nSparse Matrix (row col value):\n");
    for (int i = 0; i < k; i++) {
        printf("%d  %d  %d\n", b[0][i], b[1][i], b[2][i]);
    }

    return 0;
}
