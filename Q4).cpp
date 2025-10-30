#include <stdio.h>

int main() {
    int arr[3][3][3];
    int i, j, k;
    int layerSum, totalSum = 0;

    
    printf("Enter 27 elements for the 3x3x3 array:\n");
    for (i = 0; i < 3; i++) {
        printf("\nLayer %d:\n", i + 1);
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 3; k++) {
                printf("Enter element [%d][%d][%d]: ", i, j, k);
                scanf("%d", &arr[i][j][k]);
            }
        }
    }

    
    for (i = 0; i < 3; i++) {
        layerSum = 0;
        printf("\nLayer %d elements:\n", i + 1);
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 3; k++) {
                printf("%d ", arr[i][j][k]);
                layerSum += arr[i][j][k];
            }
            printf("\n");
        }
        printf("Sum of Layer %d = %d\n", i + 1, layerSum);
        totalSum += layerSum;
    }

    printf("\nOverall Total Sum of All Layers = %d\n", totalSum);
    printf("Average of All Elements = %f\n", totalSum / 27.0);

    return 0;
}

