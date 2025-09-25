/*
Here’s a concise summary of Tree Recursion:
A recursive function exhibits tree recursion if it calls itself more than once in the same function.
Each call can generate multiple sub-calls, forming a tree-like structure.
Time complexity grows exponentially with the number of calls.
Example:

void fun(int n) {
    if(n > 0) {
        printf("%d", n);
        fun(n-1);  // first recursive call
        fun(n-1);  // second recursive call
    }
}
fun(3);

fun(3) will call fun(2) twice, each fun(2) calls fun(1) twice, forming a tree structure of calls.
*/


#include<stdio.h>

void fun(int n){

    if(n>0){
        printf("%d ",n);
        fun(n-1);
        fun(n-1);
    }
}
int main(){
    fun(3);
    return 0;
}