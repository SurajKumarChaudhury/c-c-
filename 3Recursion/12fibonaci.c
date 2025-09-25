//write a code to print fibonaci series using recursion.

#include <stdio.h>

// Recursive function for nth Fibonacci number
int fib(int n) {
    if (n == 0) return 0;   // base case
    if (n == 1) return 1;   // base case
    return fib(n - 1) + fib(n - 2);  // recursive relation
}

int main() {
    int n, i;
    printf("Enter how many terms of Fibonacci series you want: ");
    scanf("%d", &n);

    printf("Fibonacci series: ");
    for (i = 0; i < n; i++) {
        printf("%d ", fib(i));
    }
    printf("\n");
    return 0;
}
