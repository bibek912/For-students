#include <stdio.h>

int main() {
    int sum = 0;

    // Loop to sum the first 10 even numbers
    for (int i = 1; i <= 10; i++) {
        sum =sum + 2 * i;  // First 10 even numbers: 2, 4, 6, ..., 20
    }

    // Display result
    printf("Sum of first 10 even numbers: %d\n", sum);

    return 0;
}

