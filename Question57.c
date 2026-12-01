#include <stdio.h>
int main() 


{
    int mat1[3][3], mat2[3][3], prod[3][3];
    int i, j, k;

    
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
            prod[i][j] = 0; 
            for (k = 0; k < 3; k++) 
            {
                prod[i][j] += mat1[i][k] * mat2[k][j];
            }
        }
    }

    
    printf("\nProduct of the two matrices:\n");
    for (i = 0; i < 3; i++) 
    {
        for (j = 0; j < 3; j++) 
        {
            printf("%d\t", prod[i][j]);
        }
        printf("\n");
    }

    return 0;
}
