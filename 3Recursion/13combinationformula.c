//write a recursive code to find nCr.

#include<stdio.h>

int nCr(int n, int r){
    if(r==0||r==n) return 1;
    return nCr(n-1,r-1)+nCr(n-1,r);
}

int main(){
    int n,r;
    n=3;
    r=2;
    int result = nCr(n,r);
    printf("%d",result);
    return 0;
}