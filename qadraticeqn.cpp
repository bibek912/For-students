#include <stdio.h>
#include <math.h>

int main() {
    int a, b, c, discriminant, root1, root2, realPart, imagPart;

    // Input coefficients
    printf("Enter coefficients a, b, and c: ");
    scanf("%d %d %d", &a, &b, &c);

    // Calculate discriminant
    discriminant = b * b - 4 * a * c;

    // Check nature of roots
    if (discriminant > 0) {
        // Two distinct real roots
        int sqrtDiscriminant = sqrt(discriminant);
        if (sqrtDiscriminant * sqrtDiscriminant != discriminant) {
            printf("Roots are irrational, cannot be represented as integers.\n");
        } else {
            root1 = (-b + sqrtDiscriminant) / (2 * a);
            root2 = (-b - sqrtDiscriminant) / (2 * a);
            printf("Roots are real and distinct: %d and %d\n", root1, root2);
        }
    } else if (discriminant == 0) {
        // One real repeated root
        root1 = -b / (2 * a);
        printf("Roots are real and equal: %d\n", root1);
    } else {
        // Complex (imaginary) roots
        realPart = -b / (2 * a);
        imagPart = sqrt(-discriminant) / (2 * a); // This will be rounded down
        printf("Roots are complex: %d + %di and %d - %di\n", 
                realPart, imagPart, realPart, imagPart);
    }

    return 0;
}

