#include <stdio.h>
int main() 


{
    int arr[100];
    int n, i, temp;

    
    printf("Enter the number of elements (1 to 100): ");
    scanf("%d", &n);

    
    if (n < 1 || n > 100) 
    {
        printf("Please enter a valid number between 1 and 100.\n");
        return 1;
    }

    
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    
    for (i = 0; i < n / 2; i++) 
    {
        temp = arr[i];
        arr[i] = arr[n - 1 - i];
        arr[n - 1 - i] = temp;
    }

    
    printf("\nReversed array:\n");
    for (i = 0; i < n; i++) 
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
