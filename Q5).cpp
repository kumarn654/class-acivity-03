#include <stdio.h>

int main() {
    int arr[3][3][3];
    int i, j, k;
    int same, layerA, layerB;

    // Input the 3D array elements
    printf("Enter 27 elements for the 3x3x3 matrix:\n");
    for (i = 0; i < 3; i++) {
        printf("\nLayer %d:\n", i + 1);
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 3; k++) {
                printf("Enter element [%d][%d][%d]: ", i, j, k);
                scanf("%d", &arr[i][j][k]);
            }
        }
    }

    for (layerA = 0; layerA < 3; layerA++) {
        for (layerB = layerA + 1; layerB < 3; layerB++) {
            same = 1; // assume same at first
            for (j = 0; j < 3 && same; j++) {
                for (k = 0; k < 3; k++) {
                    if (arr[layerA][j][k] != arr[layerB][j][k]) {
                        same = 0;
                        break;
                    }
                }
            }
            if (same)
                printf("Layer %d and Layer %d are IDENTICAL.\n", layerA + 1, layerB + 1);
            else
                printf("Layer %d and Layer %d are DIFFERENT.\n", layerA + 1, layerB + 1);
        }
    }

    return 0;
}

