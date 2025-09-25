//write a code using c to find  pow(m,n) using recursion.

#include<stdio.h>

int power(int m, int n){
    if(n==0) return 1;
    return m*power(m,n-1);
}

int main(){
    int x;
    int y;
    printf("Enter the value of x and y to find x to the power of y:\n");
    scanf("%d",&x);
    scanf("%d",&y);
    int result = power(x,y);
    printf("%d",result);
    return 0;
}