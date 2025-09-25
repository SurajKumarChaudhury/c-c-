//pass an array as a parameter..

#include<stdio.h>

void fun(int A[],int n){
    for(int i =0; i<n; i++){
        printf("%d ",A[i]);
    }
}
int main(){
    int arr[5] ={1,2,3,4,5};
    fun(arr,5);
    return 0;

}