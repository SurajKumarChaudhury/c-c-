//global variable in recursion...

#include<stdio.h>
int x = 0;   // global variable (one copy, shared everywhere)

int func(int n) {
    if(n > 0) {
        x++;  
        return func(n-1) + x;
    }
    return 0;
}

int main() {
    int a = 5;
    printf("%d", func(a));
}

/*
🔹 Key points

x is a global variable, so only one copy exists for the entire program.
Each recursive call increments the same x, so x keeps increasing (1, 2, 3, …).
When recursion unwinds, each level adds the current value of x.

🔹 Step-by-step Execution

Call 1: func(5)
x=1
returns func(4) + 1
Call 2: func(4)
x=2
returns func(3) + 2
Call 3: func(3)
x=3
returns func(2) + 3
Call 4: func(2)
x=4
returns func(1) + 4
Call 5: func(1)
x=5
returns func(0) + 5
Call 6: func(0)
returns 0 (base case)

🔹 Unwinding (backtracking the returns)

From n=1: 0 + 5 = 5
From n=2: 5 + 4 = 9
From n=3: 9 + 3 = 12
From n=4: 12 + 2 = 14
From n=5: 14 + 1 = 15

✅ Final Output = 15

🔹 So what’s happening in simple words

A single global x is increasing as recursion goes deeper.
On the way back (unwinding), each function adds the current value of that single global x.
That’s why the result comes out as 15.

*/