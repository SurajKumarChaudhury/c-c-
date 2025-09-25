//write a code to append(add) and insert element in an array.

#include <stdio.h>

// Structure to represent Array ADT
struct Array {
    int A[10];    // Array with fixed size (space)
    int size;     // Maximum capacity of array
    int length;   // Current number of elements
};

// Function to display array elements
void Display(struct Array arr) {
    int i;
    printf("\nElements are:\n");
    for (i = 0; i < arr.length; i++) {
        printf("%d ", arr.A[i]);
    }
    printf("\n");
}

// Function to append (add element at the end)
void Append(struct Array *arr, int x) {
    // Check if there is free space
    if (arr->length < arr->size) {
        arr->A[arr->length++] = x; // Place element at end, increase length
    }
}

// Function to insert element at a given index
void Insert(struct Array *arr, int index, int x) {
    int i;

    // Validate index (must be within range)
    if (index >= 0 && index <= arr->length) {
        // Shift elements to the right to make space
        for (i = arr->length; i > index; i--) {
            arr->A[i] = arr->A[i - 1];
        }
        arr->A[index] = x;   // Place new element at given index
        arr->length++;       // Increase length after insertion
    }
}

int main() {
    // Initialize array with 5 elements, size=10
    struct Array arr1 = {{2, 3, 4, 5, 6}, 10, 5};

    Append(&arr1, 10);   // Append 10 at the end
    Insert(&arr1, 0, 12); // Insert 12 at index 0

    Display(arr1);       // Display final array

    return 0;
}
