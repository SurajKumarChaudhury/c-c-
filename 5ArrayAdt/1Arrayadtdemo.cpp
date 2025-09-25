#include <iostream>
using namespace std;

// Array ADT implemented using a class
class Array {
private:
    int* A;      // Pointer to array (Array space in heap)
    int size;    // Capacity of array (maximum elements it can hold)
    int length;  // Current number of elements in the array

public:
    // Constructor: allocates array space in heap memory
    Array(int size) {
        this->size = size;
        A = new int[size];
        length = 0; // Initially array is empty
    }

    // Create array elements (like Append/Insert operation)
    void create() {
        cout << "Enter number of elements: ";
        cin >> length;

        cout << "Enter the array elements: " << endl;
        for (int i = 0; i < length; i++) {
            cout << "Array element " << i << " = ";
            cin >> A[i];
        }
    }

    // Display array elements (Display() operation)
    void display() {
        cout << "Array elements: ";
        for (int i = 0; i < length; i++) {
            cout << A[i] << " ";
        }
        cout << endl;
    }

    // Destructor: releases heap memory when object goes out of scope
    ~Array() {
        delete[] A;
        cout << "Array destroyed" << endl;
    }
};

// Main function (client code using the Array ADT)
int main() {
    Array arr(10);   // Create array object with size 10
    arr.create();    // User fills the array (abstracted from storage details)
    arr.display();   // Display the array elements

    return 0;        // Destructor is called automatically here
}
