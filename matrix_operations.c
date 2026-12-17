#include <stdio.h>

int main() {
    int a[10][10], b[10][10];
    int sum[10][10], product[10][10];
    int r1, c1, r2, c2;

    printf("===== MATRIX OPERATIONS =====\n");

    printf("\nEnter rows and columns for Matrix A: ");
    scanf("%d %d", &r1, &c1);

    printf("\nEnter rows and columns for Matrix B: ");
    scanf("%d %d", &r2, &c2);

    if (r1 < 1 || r1 > 10 || c1 < 1 || c1 > 10 ||
        r2 < 1 || r2 > 10 || c2 < 1 || c2 > 10) {
        printf("Invalid matrix dimensions.\n");
        return 1;
    }

    printf("\nEnter elements of Matrix A row by row:\n");
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nEnter elements of Matrix B row by row:\n");
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    if (r1 == r2 && c1 == c2) {
        printf("\nAddition of Matrix A and B:\n");

        for (int i = 0; i < r1; i++) {
            for (int j = 0; j < c1; j++) {
                sum[i][j] = a[i][j] + b[i][j];
                printf("%d\t", sum[i][j]);
            }
            printf("\n");
        }
    } else {
        printf("\nAddition is not possible.\n");
    }

    if (c1 == r2) {
        for (int i = 0; i < r1; i++) {
            for (int j = 0; j < c2; j++) {
                product[i][j] = 0;

                for (int k = 0; k < c1; k++) {
                    product[i][j] += a[i][k] * b[k][j];
                }
            }
        }

        printf("\nMultiplication of Matrix A and B:\n");

        for (int i = 0; i < r1; i++) {
            for (int j = 0; j < c2; j++) {
                printf("%d\t", product[i][j]);
            }
            printf("\n");
        }
    } else {
        printf("\nMultiplication is not possible.\n");
    }

    printf("\nTranspose of Matrix A:\n");

    for (int j = 0; j < c1; j++) {
        for (int i = 0; i < r1; i++) {
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}