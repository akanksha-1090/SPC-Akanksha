#include <stdio.h>

int main() 
{
    int n, i, j, count = 0;
    
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    
    int arr[n];
    int visited[n]; // Array to mark counted elements
    
    printf("Enter %d elements in the array:\n", n);
    for (i = 0; i < n; i++) 
    {
        scanf("%d", &arr[i]);
        visited[i] = 0; // Initialize visited array markers to 0
    }
    
    printf("\nDuplicate elements in the given array are:\n");
    
    // Nested loop logic to find duplicate values
    for (i = 0; i < n; i++) 
    {
        // Skip searching if the element is already processed as a duplicate
        if (visited[i] == 1) 
        {
            continue;
        }
        
        int isDuplicate = 0;
        
       
 for (j = i + 1; j < n; j++) 
        {
            if (arr[i] == arr[j]) 
            {
                isDuplicate = 1;
                visited[j] = 1; // Mark the matching element as visited
            }
        }
        
        // If match was found, print the duplicate value
        if (isDuplicate == 1) 
        {
            printf("%d ", arr[i]);
            count++;
        }
    }
    
    if (count == 0) 
    {
        printf("No duplicate elements found in the array.\n");
    }
    else 
    {
        printf("\nTotal duplicate elements found: %d\n", count);
    }
    
    return 0;
}
