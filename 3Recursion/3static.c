//static variable in recursion.


#include<stdio.h>

int func (int n) {
    static int x = 0;   // only one copy, remembers value between calls
    if (n > 0) {
        x++;  
        return func(n-1) + x;   // recursive call
    }
    return 0;
}

int main() {
    int a = 5;
    printf("%d", func(a));
}

/*
🔹 Key points before tracing

static int x = 0; → only one copy of x is created, not destroyed on each call.
Each recursive call shares the same x.
Every time the function is called with n>0, x++ runs, so x keeps increasing.
When recursion unwinds, each call adds the current value of x.

🔹 Step-by-step trace

Call with n=5
x=1 → return func(4) + 1
Call with n=4
x=2 → return func(3) + 2
Call with n=3
x=3 → return func(2) + 3
Call with n=2
x=4 → return func(1) + 4
Call with n=1
x=5 → return func(0) + 5
Call with n=0
returns 0 (base condition)

🔹 Unwinding (adding back results)

From n=1: 0 + 5 = 5
From n=2: 5 + 4 = 9
From n=3: 9 + 3 = 12
From n=4: 12 + 2 = 14
From n=5: 14 + 1 = 15

✅ Final Output = 15

👉 So the speciality here:
Because of static, x keeps increasing (1..5) across calls.
While unwinding, each call adds the current shared x.

*/