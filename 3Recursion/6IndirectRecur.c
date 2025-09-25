/*
Indirect recursion occurs when a function calls another function, which in turn calls the first function (or a chain of functions eventually calls the original function).
Unlike direct recursion, where a function calls itself directly, here the recursion happens through multiple functions.
*/

#include<stdio.h>
void funB(int n);

void funA(int n){

    if (n>0)
    {
        printf("%d ",n);
        funB(n-1);
    }
}

void funB(int n){
    if(n>1)
    {
        printf("%d ",n);
        funA(n/2);
    }
}

int main(){

    funA(20);
    return 0;

}

/*
Step-by-step Execution:

main() calls funA(20)
funA(20) prints 20 → calls funB(19)
funB(19) prints 19 → calls funA(9) (19/2 = 9)
funA(9) prints 9 → calls funB(8)
funB(8) prints 8 → calls funA(4)
funA(4) prints 4 → calls funB(3)
funB(3) prints 3 → calls funA(1)
funA(1) prints 1 → calls funB(0)
funB(0) does not execute because n > 1 is false → recursion ends

Output:

20 19 9 8 4 3 1


Key Points:

Functions call each other alternately.
Termination happens when the base condition of a function is reached (n>0 for funA, n>1 for funB).
This is indirect recursion because funA → funB → funA … forms a chain.
*/