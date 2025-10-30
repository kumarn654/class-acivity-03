#include <stdio.h>

int main() {
    float matrix[3][3], transpose[3][3], cofactor[3][3], adjoint[3][3], inverse[3][3];
    float determinant = 0;
    int i, j, k, l, m, n;
    printf("Enter elements of 3x3 matrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("Element [%d][%d]: ", i+1, j+1);
            scanf("%f", &matrix[i][j]);
        }
    }
    
    for(i = 0; i < 3; i++) {     // original matri
        for(j = 0; j < 3; j++) {
            printf("%f", matrix[i][j]);
        }
        printf("\n");
    }
	for(i = 0; i < 3; i++)     // transpose
        for(j = 0; j < 3; j++)
            transpose[j][i] = matrix[i][j];

    	for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++)
            printf("%f", transpose[i][j]);
        printf("\n");
    }

    for(i = 0; i < 3; i++)
        determinant += (matrix[0][i] * (matrix[1][(i+1)%3] * matrix[2][(i+2)%3]
                     - matrix[1][(i+2)%3] * matrix[2][(i+1)%3]));

    printf("\nDeterminant = %f\n", determinant);

    
    for(i = 0; i < 3; i++) {           // cofactor of matrix
        for(j = 0; j < 3; j++) {
            float minor[2][2];
            int mi = 0, mj = 0;
			for(k = 0; k < 3; k++) {
                for(l = 0; l < 3; l++) {
                    if(k != i && l != j) {
                        minor[mi][mj++] = matrix[k][l];
                        if(mj == 2) {
                            mj = 0;
                            mi++;
                        }
                    }
                }
            }

            
            cofactor[i][j] = ((i+j)%2==0 ? 1 : -1) * 
                              (minor[0][0]*minor[1][1] - minor[0][1]*minor[1][0]);
        }
    }

    
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++)
            printf("%f", cofactor[i][j]);
        printf("\n");
    }

    
    for(i = 0; i < 3; i++)
        for(j = 0; j < 3; j++)
            adjoint[j][i] = cofactor[i][j];

    printf("\nAdjoint of Matrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++)
            printf("%8.3f", adjoint[i][j]);
        printf("\n");
    }

    
    if(determinant != 0) {
        for(i = 0; i < 3; i++) {
            for(j = 0; j < 3; j++)
                inverse[i][j] = adjoint[i][j] / determinant;
        }

        printf("\nInverse of Matrix:\n");
        for(i = 0; i < 3; i++) {
            for(j = 0; j < 3; j++)
                printf("%8.3f", inverse[i][j]);
            printf("\n");
        }
    } else {
        printf("\nInverse cannot be computed since Determinant = 0.\n");
    }

    return 0;
}

