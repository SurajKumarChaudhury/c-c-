//write a c code for 2-D arrays containing normal declaration, arrays of pointer, double pointer.

#include <stdio.h>
#include <stdlib.h>

int main() {
    int i, j;

    // 1. Static 2D array
    int A[3][4] = {
        {1, 2, 3, 4},
        {2, 4, 6, 8},
        {1, 3, 5, 7}
    };

    printf("Static 2D Array A:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) {
            printf("%d ", A[i][j]);
        }
        printf("\n");
    }

    // 2. Array of pointers (B)
    int *B[3];
    for (i = 0; i < 3; i++) {
        B[i] = (int *)malloc(4 * sizeof(int));
        if (B[i] == NULL) {
            printf("Memory allocation failed!\n");
            return 1;
        }
        // Initialize B[i] with some values (example: same as A)
        for (j = 0; j < 4; j++) {
            B[i][j] = A[i][j];
        }
    }

    printf("\nArray of pointers B:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) {
            printf("%d ", B[i][j]);
        }
        printf("\n");
    }

    // 3. Pointer to pointer (C)
    int **C;
    C = (int **)malloc(3 * sizeof(int *));
    if (C == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (i = 0; i < 3; i++) {
        C[i] = (int *)malloc(4 * sizeof(int));
        if (C[i] == NULL) {
            printf("Memory allocation failed!\n");
            return 1;
        }
        // Initialize C[i] with some values (example: same as A)
        for (j = 0; j < 4; j++) {
            C[i][j] = A[i][j];
        }
    }

    printf("\nPointer to pointer C:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) {
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }

    // Free memory for B
    for (i = 0; i < 3; i++) {
        free(B[i]);
    }

    // Free memory for C
    for (i = 0; i < 3; i++) {
        free(C[i]);
    }
    free(C);

    return 0;
}
