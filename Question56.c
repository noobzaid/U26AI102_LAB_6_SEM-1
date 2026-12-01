#include <stdio.h>
int main() 

{
    int mat1[3][3], mat2[3][3], diff[3][3];
    int i, j;

    
    printf("Enter elements for the first 3x3 matrix:\n");
    for (i = 0; i < 3; i++) 
    {
        for (j = 0; j < 3; j++) 
        {
            printf("mat1[%d][%d]: ", i, j);
            scanf("%d", &mat1[i][j]);
        }
    }

    
    printf("\nEnter elements for the second 3x3 matrix:\n");
    for (i = 0; i < 3; i++) 
    {
        for (j = 0; j < 3; j++) 
        {
            printf("mat2[%d][%d]: ", i, j);
            scanf("%d", &mat2[i][j]);
        }
    }

    
    for (i = 0; i < 3; i++) 
    {
        for (j = 0; j < 3; j++) 
        {
            diff[i][j] = mat1[i][j] - mat2[i][j];
        }
    }

    
    printf("\nSubtraction of the two matrices (mat1 - mat2):\n");
    for (i = 0; i < 3; i++) 
    {
        for (j = 0; j < 3; j++) 
        {
            printf("%d\t", diff[i][j]);
        }
        printf("\n");
    }

    return 0;
}
