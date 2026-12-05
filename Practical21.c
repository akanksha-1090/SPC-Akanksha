#include <stdio.h>

// Global variable definition for extern demonstration
int global_var = 100;

// Function prototypes
void demonstrateStorageClasses();
void checkStaticLifetime();

int main() 
{
    printf("--- Demonstrating Storage Classes in C ---\n\n");

    // 1. Demonstration of extern storage class
    extern int global_var; 
    printf("Value of extern global variable: %d\n\n", global_var);

    // Call the function twice to see auto vs static differences
    printf("--- First Call ---\n");
    demonstrateStorageClasses();

   


 
 printf("\n--- Second Call ---\n");
    demonstrateStorageClasses();

    return 0;
}

void demonstrateStorageClasses() 
{
    // 2. auto storage class (local by default)
    auto int local_auto = 10;
    
    // 3. register storage class (suggests storage in CPU register)
    register int fast_counter = 1;

    // Increment values to observe behavior on subsequent calls
    local_auto++;
    fast_counter++;

    printf("Value of auto variable (resets every call): %d\n", local_auto);
    printf("Value of register variable: %d\n", fast_counter);

    // 4. Call function with static variable to observe its lifetime
    checkStaticLifetime();
}

void checkStaticLifetime() 
{
    // static storage class (retains values across function calls)
    static int persistent_static = 50;
    persistent_static++;
    
    printf("Value of static variable (retains value): %d\n", persistent_static);
}




