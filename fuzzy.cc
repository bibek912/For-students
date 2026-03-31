//qn 2
#include <stdio.h>

#define MAX 100

int main() {
    int n, i;
    float setA[MAX], setB[MAX], fuzzyUnion[MAX], fuzzyIntersection[MAX], fuzzyComplement[MAX];
    printf("Enter number of elements in fuzzy sets: ");
    scanf("%d", &n);

    
    printf("Enter membership values of fuzzy set A (between 0 and 1):\n");
    for (i = 0; i < n; i++) {
        scanf("%f", &setA[i]);
        if(setA[i] < 0 || setA[i] > 1) {
            printf("Invalid membership value! Please enter values between 0 and 1.\n");
            return 1;
        }
    }


    printf("Enter membership values of fuzzy set B (between 0 and 1):\n");
    for (i = 0; i < n; i++) {
        scanf("%f", &setB[i]);
        if(setB[i] < 0 || setB[i] > 1) {
            printf("Invalid membership value! Please enter values between 0 and 1.\n");
            return 1;
        }
    }


    for (i = 0; i < n; i++) {
        fuzzyUnion[i] = (setA[i] > setB[i]) ? setA[i] : setB[i];
    }

    
    for (i = 0; i < n; i++) {
        fuzzyIntersection[i] = (setA[i] < setB[i]) ? setA[i] : setB[i];
    }

    
    for (i = 0; i < n; i++) {
        fuzzyComplement[i] = 1.0 - setA[i];
    }

    
    printf("\nFuzzy Union:\n");
    for (i = 0; i < n; i++) {
        printf("%.2f ", fuzzyUnion[i]);
    }

    printf("\nFuzzy Intersection:\n");
    for (i = 0; i < n; i++) {
        printf("%.2f ", fuzzyIntersection[i]);
    }

    printf("\nComplement of Set A:\n");
    for (i = 0; i < n; i++) {
        printf("%.2f ", fuzzyComplement[i]);
    }

    printf("\n");

    return 0;
}
