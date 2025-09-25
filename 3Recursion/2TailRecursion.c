//Tail Recursion → The recursive call happens last (at the end of the function). (Work is done before recursion, and nothing left after.)

/*

Here’s a concise summary of Tail Recursion:
A recursive function is tail recursive if the recursive call is the last statement in the function.
Nothing is done after the recursive call returns.
All computations are done during the call itself.
If some operations are needed after returning, it is not tail recursion.

*/

#include<stdio.h>

void fun(int n){
    if(n>0)
    {
        printf("%d ",n);
        fun(n-1);
    }
}

int main(){
    int x =3;

    fun(x);
    return 0;
}