//Write a C program to declare and initialize an array of 5 integers with the values {10, 20, 30, 40, 50}.
//Print all the elements of the array using a loop.

#include<stdio.h>
int main(){
    int array[5]={10,20,30,40,50};
    for(int i=0;i<5;i++){
        printf("%d ",array[i]);
    }

return 0;

}