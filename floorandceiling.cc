// Qno.4

#include <stdio.h>
#include <math.h>

int main() {
    float n;
    printf("Enter the number = ");
    scanf("%f", &n);

    double floor_val = floor(n);
    double ceiling_val = ceil(n);

    printf("The floor value of the number is: %.2f\n", floor_val);
    printf("The ceiling value of the number is: %.2f\n", ceiling_val);

    return 0;
}
