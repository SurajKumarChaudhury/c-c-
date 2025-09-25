//Write a C or C++ program to declare an integer variable, create a pointer to it,
//assign the address of the variable to the pointer, 
//and then print both the value and the address of the variable using the pointer.

#include<stdio.h>
#include<stdlib.h>

int main(){

    int age =21;
    int *pAge = &age;

    printf("address of age:%p\n",&age);
    printf("value of age:%d\n",age);
    printf("value of pAge:%p\n",pAge);
    printf("value of stored address:%d\n",*pAge);
    printf("size of age:%d bytes\n",sizeof(age));
    printf("size of pAge:%d bytes\n",sizeof(pAge));
    
    return 0;



}