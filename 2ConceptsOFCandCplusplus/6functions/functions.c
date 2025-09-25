//write a code in c that uses the concept of functions

#include<stdio.h>

int add(int a, int b){

    int c;
    c = a+b;
    return c;
}

int main(){

    int x,y,z;

    x=5;
    y=7;
    z= add(x,y);
    printf("%d",z);
    return 0;

}