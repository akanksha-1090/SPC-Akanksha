#include <stdio.h>

struct Address 
{
    char city[20];
    int pin;
};

struct Employee 
{
    char name[20];
    int id;
    struct Address add; // Nested structure
};

int main() 
{
    struct Employee emp[5]; // Array of structures
    int i;

    // Short execution loop for inputs
    for (i = 0; i < 5; i++) 
    {
        printf("\nEmp %d Name, ID, City, Pincode: ", i + 1);
        scanf("%s %d %s %d", emp[i].name, &emp[i].id, emp[i].add.city, &emp[i].add.pin);
    }

    printf("\n--- EMPLOYEE RECORDS ---");
    // Short execution loop for output display
    for (i = 0; i < 5; i++) 
    {
        printf("\nID: %d | Name: %s | City: %s | PIN: %d", emp[i].id, emp[i].name, emp[i].add.city, emp[i].add.pin);
    }
    printf("\n");
    return 0;
}
