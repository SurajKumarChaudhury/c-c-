// Head Recursion → The recursive call happens before any other processing in the function. (Work is done after recursion returns.)

/*
Here’s a concise summary of Head Recursion:
In head recursion, the recursive call comes first in the function.
The function does all processing after the recursive call returns.
No operations are performed at the time of calling; all are done during return/unwinding.

*/


#include<stdio.h>

void fun(int n){
    if(n>0){
        fun(n-1);
        printf("%d ",n);
    }
 }

int main(){
    int x =3;

    fun(x);
    return 0;
}

