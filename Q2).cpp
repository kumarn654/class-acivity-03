#include <stdio.h>
#include <math.h>

int main()
{
    int n,m,i,j,k;
    float a[5][5],b[5][5],prod[5][5],det=0;
    int isSquare=0,isZero=1,isIdentity=1,isDiagonal=1,isScalar=1;
    int isUpper=1,isLower=1,isSym=1,isSkew=1,isRow=0,isCol=0;
    int isSingular=0,isIdempotent=1,isNilpotent=1,isEqual=1,isNull=1;

    printf("Enter rows and columns (max 5): ");
    scanf("%d%d",&n,&m);

    printf("Enter elements of matrix:\n");
    for(i=0;i<n;i++)
        for(j=0;j<m;j++)
            scanf("%f",&a[i][j]);

    printf("\nMatrix:\n");
    for(i=0;i<n;i++){
        for(j=0;j<m;j++)
            printf("%6.2f",a[i][j]);
        printf("\n");
    }

    if(n==m) isSquare=1;
    if(n==1 && m>1) isRow=1;
    if(m==1 && n>1) isCol=1;

    for(i=0;i<n;i++)
        for(j=0;j<m;j++){
            if(a[i][j]!=0) isZero=0;
            if(a[i][j]!=0) isNull=0;
        }

    if(isSquare){
        for(i=0;i<n;i++)
            for(j=0;j<n;j++){
                if(i!=j && a[i][j]!=0) isDiagonal=0;
                if(i==j && a[i][j]!=1) isIdentity=0;
                if(i==j && a[i][j]!=a[0][0]) isScalar=0;
                if(i<j && a[i][j]!=0) isLower=0;
                if(i>j && a[i][j]!=0) isUpper=0;
            }

        for(i=0;i<n;i++)
            for(j=0;j<n;j++){
                if(a[i][j]!=a[j][i]) isSym=0;
                if(a[i][j]!=-a[j][i]) isSkew=0;
            }

        if(n==2)
            det=a[0][0]*a[1][1]-a[0][1]*a[1][0];
        else if(n==3)
            det=a[0][0]*(a[1][1]*a[2][2]-a[1][2]*a[2][1])
               -a[0][1]*(a[1][0]*a[2][2]-a[1][2]*a[2][0])
               +a[0][2]*(a[1][0]*a[2][1]-a[1][1]*a[2][0]);
        else det=0;

        if(fabs(det)<1e-6) isSingular=1;

        for(i=0;i<n;i++)
            for(j=0;j<n;j++){
                prod[i][j]=0;
                for(k=0;k<n;k++)
                    prod[i][j]+=a[i][k]*a[k][j];
            }

        for(i=0;i<n;i++)
            for(j=0;j<n;j++){
                if(fabs(prod[i][j]-a[i][j])>1e-3) isIdempotent=0;
                if(fabs(prod[i][j])>1e-3) isNilpotent=0;
            }
    } else {
        isDiagonal=isScalar=isIdentity=isSym=isSkew=isUpper=isLower=0;
    }

    
    if(isSquare) 
	printf("Square Matrix\n");
    else 
	printf("Rectangular Matrix\n");
    if(isZero) 
	printf("Zero Matrix\n");
    if(isIdentity) 
	printf("Identity Matrix\n");
    if(isDiagonal) 
	printf("Diagonal Matrix\n");
    if(isScalar) 
	printf("Scalar Matrix\n");
    if(isUpper) 
	printf("Upper Triangular Matrix\n");
    if(isLower) 
	printf("Lower Triangular Matrix\n");
    if(isSym) 
	printf("Symmetric Matrix\n");
    if(isSkew) 
	printf("Skew-Symmetric Matrix\n");
    if(isSingular && isSquare) 
	printf("Singular Matrix\n");
    if(!isSingular && isSquare) 
	printf("Non-Singular Matrix\n");
    if(isRow) 
	printf("Row Matrix\n");
    if(isCol) 
	printf("Column Matrix\n");
    if(isNull) 
	printf("Null Matrix\n");
    if(isIdempotent && isSquare) 
	printf("Idempotent Matrix\n");
    if(isNilpotent && isSquare) 
	printf("Nilpotent Matrix\n");

    printf("\nEnter another %dx%d matrix to compare:\n",n,m);
    for(i=0;i<n;i++)
        for(j=0;j<m;j++)
            scanf("%f",&b[i][j]);

    for(i=0;i<n;i++)
        for(j=0;j<m;j++)
            if(a[i][j]!=b[i][j]) isEqual=0;

    if(isEqual) 
	printf("Equal Matrix\n");
    else 
	printf("Not Equal Matrix\n");

    return 0;
}

