//Define a structure Rectangle with members length and breadth. Declare a variable of this structure,
//initialize and modify its members, display their values, and determine the size of the structure. 
//Explain the concept of memory padding in structures.

#include <stdio.h>

// Define the structure
struct Rectangle {
    int length;
    int breadth;
    char type; // Adding a char to demonstrate padding
};

int main() {
    // Declare and initialize a structure variable
    struct Rectangle r = {10, 5, 'R'};

    // Display initial values
    printf("Initial Length: %d\n", r.length);
    printf("Initial Breadth: %d\n", r.breadth);
    printf("Type: %c\n", r.type);

    // Modify the members
    r.length = 15;
    r.breadth = 10;

    printf("\nAfter modification:\n");
    printf("Length: %d\n", r.length);
    printf("Breadth: %d\n", r.breadth);

    // Calculate and display area
    int area = r.length * r.breadth;
    printf("Area of Rectangle: %d\n", area);

    // Display size of the structure
    printf("Size of Rectangle structure: %zu bytes\n", sizeof(r)); //can use %d also but when you print size in C use %zu.

    return 0;
}
