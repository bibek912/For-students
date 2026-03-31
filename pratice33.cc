#include <stdio.h>

// Define a structure
struct Rectangle {
    int length;
    int breadth;
};

int main() {
    struct Rectangle r1; // Declare a structure variable

    // Assign values
    r1.length = 10;
    r1.breadth = 5;

    // Print values
    printf("Length: %d\n", r1.length);
    printf("Breadth: %d\n", r1.breadth);

    return 0;
}

