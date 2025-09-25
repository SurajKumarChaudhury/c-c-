//write a code in c using recursion for sum of n natural numbers.

#include<stdio.h>

int sum(int n){
    if(n==1) return 1;
    return sum(n-1)+n;

}

int main(){
    int x;
    printf("Enter the value: ");
    scanf("%d",&x);
    int result = sum(x);
    printf("%d",result);
    return 0;
}
/*
Here, the code is still not example of tail recursion because even after calling the function the last step
that is happening here is addition ...so basically even after call something is happening so this go as an example 
of head recursion.
*/