#include <stdio.h>

int main() 
{
    int i;
    
    printf("--- Demonstrating Loop Control Statements ---\n\n");
    
    for (i = 1; i <= 10; i++) 
    {
        // 1. Using continue to skip printing the number 4
        if (i == 4) 
        {
            printf("[Skipping 4 using continue]\n");
            continue; 
      
}
        // 2. Using break to exit the loop early when i reaches 8
        if (i == 8) 
        {
            printf("[Breaking out of the loop at i = 8]\n");
            break; 
        }
        
        printf("Current number: %d\n", i);
    }
    
    // 3. Using goto to bypass an execution block entirely
    if (i == 8) 
    {
        goto error_handler;
    }
    
    printf("This line will not print if goto is executed.\n");

error_handler:
    printf("\n[Jumped directly here using the goto label]\n");
    printf("Program finished successfully.\n");
    
    return 0;
}

