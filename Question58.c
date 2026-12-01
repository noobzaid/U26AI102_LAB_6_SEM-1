#include <stdio.h>
int main() 
{
    int arr[100];
    int n, i, target;
    int found = 0; 

    
    printf("Enter the number of elements (1 to 100): ");
    scanf("%d", &n);

    
    if (n < 1 || n > 100) {
        printf("Please enter a valid number between 1 and 100.\n");
        return 1;
    }

    
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    
    printf("\nEnter the number to search for: ");
    scanf("%d", &target);

    
    for (i = 0; i < n; i++) 
    {
        if (arr[i] == target) 
        {
            printf("Element %d found at position %d (index %d).\n", target, i + 1, i);
            found = 1;
            break; }
        
    }

    
    if (found == 0)
    {
        printf("Element %d is not present in the array.\n", target);
    }

    return 0;
}
