/*
Definition: A recursion is nested if a function’s argument itself is a recursive call.
In other words, the function calls itself inside its own parameter.
*/

#include<stdio.h>

int fun(int n){
    if(n>100){
        return n-10;
    }
    return fun(fun(n+11));
}
int main(){
    int r;
    r = fun(95);
    printf("%d\n",r);
    return 0;
}
/*
Step-by-step Execution:

Call starts:
fun(95) → since 95 ≤ 100, it goes to
return fun(fun(95 + 11)); → i.e. fun(fun(106)).

Innermost call first:
fun(106) → 106 > 100, so returns 106 - 10 = 96.
So now we have: fun(fun(106)) = fun(96).

Now evaluate fun(96):
96 ≤ 100, so → fun(fun(96 + 11)) = fun(fun(107)).

Innermost call:
fun(107) → 107 > 100, so returns 107 - 10 = 97.
So fun(fun(107)) = fun(97).

Now evaluate fun(97):
Again ≤ 100 → fun(fun(97 + 11)) = fun(fun(108)).

Innermost call:
fun(108) → returns 108 - 10 = 98.
So → fun(fun(108)) = fun(98).

This process keeps going:

fun(95) → fun(96)
fun(96) → fun(97)
fun(97) → fun(98)
fun(98) → fun(99)
fun(99) → fun(100)
fun(100) → fun(101) → 91


Finally, when recursion reaches fun(101):
Since 101 > 100, returns 101 - 10 = 91.

Final Output:
The program prints:
91


✅ Summary:

This is nested recursion because the parameter itself is a recursive call (fun(fun(...))).
Starting with n = 95, the recursion keeps increasing n until it crosses 100.
Once it crosses 100, recursion starts returning values.
The final result is 91.
*/