#include <stdio.h>

int isMember(int set[], int size, int element) {
    for (int i = 0; i < size; i++) {
        if (set[i] == element)
            return 1;
    }
    return 0;
}

void unionSet(int A[], int sizeA, int B[], int sizeB) {
    printf("Union: ");
    for (int i = 0; i < sizeA; i++) printf("%d ", A[i]);
    for (int i = 0; i < sizeB; i++) {
        if (!isMember(A, sizeA, B[i])) printf("%d ", B[i]);
    }
    printf("\n");
}

void intersectionSet(int A[], int sizeA, int B[], int sizeB) {
    printf("Intersection: ");
    for (int i = 0; i < sizeA; i++) {
        if (isMember(B, sizeB, A[i])) printf("%d ", A[i]);
    }
    printf("\n");
}

void differenceSet(int A[], int sizeA, int B[], int sizeB) {
    printf("Difference (A - B): ");
    for (int i = 0; i < sizeA; i++) {
        if (!isMember(B, sizeB, A[i])) printf("%d ", A[i]);
    }
    printf("\n");
}

void complementSet(int A[], int sizeA, int B[], int sizeB) {
    printf("Complement of A (relative to B): ");
    for (int i = 0; i < sizeB; i++) {
        if (!isMember(A, sizeA, B[i])) printf("%d ", B[i]);
    }
    printf("\n");
}

int main() {
    int A[100], B[100];
    int sizeA, sizeB;
    int choice;

    printf("Enter size of Set A: ");
    scanf("%d", &sizeA);
    printf("Enter elements of Set A: ");
    for (int i = 0; i < sizeA; i++) scanf("%d", &A[i]);

    printf("Enter size of Set B: ");
    scanf("%d", &sizeB);
    printf("Enter elements of Set B: ");
    for (int i = 0; i < sizeB; i++) scanf("%d", &B[i]);

    do {
        printf("\nChoose an operation:\n");
        printf("1. Union\n");
        printf("2. Intersection\n");
        printf("3. Difference (A - B)\n");
        printf("4. Complement of A (relative to B)\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                unionSet(A, sizeA, B, sizeB);
                break;
            case 2:
                intersectionSet(A, sizeA, B, sizeB);
                break;
            case 3:
                differenceSet(A, sizeA, B, sizeB);
                break;
            case 4:
                complementSet(A, sizeA, B, sizeB);
                break;
            case 5:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice. Try again.\n");
        }
    } while (choice != 5);

    return 0;
}

