#include <stdio.h>
#define SIZE 100
int main() 

{
    int arr[SIZE];
    int n, i, target;
    int count = 0;

    
    printf("Enter the number of elements (1 to 100): ");
    scanf("%d", &n);

    
    if (n < 1 || n > SIZE) 
    {
        printf("Please enter a valid number between 1 and 100.\n");
        return 1;
    }

    
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) 
    {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    
    printf("\nEnter the element to find its occurrence: ");
    scanf("%d", &target);

    
    for (i = 0; i < n; i++) 
    {
        if (arr[i] == target) 
        {
            count++;
        }
    }

    
    if (count > 0) 
    {
        printf("\nElement %d occurs %d time(s) in the array.\n", target, count);
    } else 
    {
        printf("\nElement %d is not present in the array (0 occurrences).\n", target);
    }

    return 0;
}
