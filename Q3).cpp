#include <stdio.h>

int main()
{
    int r1, c1, r2, c2;
    float a[3][3], b[3][3], result[3][3];
    int i, j, k;

    printf("Enter rows and columns for first matrix (max 3 3): ");
    scanf("%d%d", &r1, &c1);
    printf("Enter rows and columns for second matrix (max 3 3): ");
    scanf("%d%d", &r2, &c2);

    if (c1 != r2) {
        printf("\nMatrix multiplication not possible. Columns of first must equal rows of second.\n");
        return 0;
    }

    printf("\nEnter elements of first matrix:\n");
    for (i = 0; i < r1; i++)
        for (j = 0; j < c1; j++)
            scanf("%f", &a[i][j]);

    printf("\nEnter elements of second matrix:\n");
    for (i = 0; i < r2; i++)
        for (j = 0; j < c2; j++)
            scanf("%f", &b[i][j]);

    for (i = 0; i < r1; i++)
        for (j = 0; j < c2; j++)
            result[i][j] = 0;

    for (i = 0; i < r1; i++)
        for (j = 0; j < c2; j++)
            for (k = 0; k < c1; k++)
                result[i][j] += a[i][k] * b[k][j];

    printf("\nFirst Matrix:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c1; j++)
            printf("%f", a[i][j]);
        printf("\n");
    }

    printf("\nSecond Matrix:\n");
    for (i = 0; i < r2; i++) {
        for (j = 0; j < c2; j++)
            printf("%f", b[i][j]);
        printf("\n");
    }


    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++)
            printf("%f", result[i][j]);
        printf("\n");
    }

    return 0;
}

