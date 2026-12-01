#include <stdio.h>
int main()


{

    int matrix[3][3];
    int i, j, row_sum;

    
    printf("Enter elements for a 3x3 matrix:\n");
    for (i = 0; i < 3; i++) 
    {
        for (j = 0; j < 3; j++) 
        {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }

    
    printf("\nThe 3x3 Matrix is:\n");
    for (i = 0; i < 3; i++) 
    {
        for (j = 0; j < 3; j++) 
        {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }

    
    printf("\nSum of each row:\n");
    for (i = 0; i < 3; i++) 
    {
        row_sum = 0; 
        for (j = 0; j < 3; j++) 
        {
            row_sum += matrix[i][j];
        }
        printf("Sum of Row %d = %d\n", i + 1, row_sum);
    }

    return 0;
}
