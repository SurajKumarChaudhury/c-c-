// Program to increase the size of an array (manual resizing)

#include<stdio.h>
#include<stdlib.h>

int main() {
    int *p, *q;

    // Allocate initial array of size 5 in heap
    p = (int*)malloc(5 * sizeof(int));

    // Initialize elements
    p[0] = 3; p[1] = 5; p[2] = 7; p[3] = 9; p[4] = 11;

    // Allocate a new bigger array of size 10 in heap
    q = (int*)malloc(10 * sizeof(int));

    // Copy elements from old array (p) to new array (q)
    for (int i = 0; i < 5; i++) {
        q[i] = p[i];
    }

    // Free old array memory
    free(p);

    // Point pointer p to the new bigger array
    p = q;

    // Set q to NULL (good practice, q is no longer needed)
    q = NULL;

    // Print elements of the new array (first 5 copied values)
    for (int i = 0; i < 5; i++) {
        printf("%d \n", p[i]);
    }

    return 0;
}
