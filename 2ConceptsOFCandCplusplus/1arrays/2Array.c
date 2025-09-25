//Write a C program that takes an array of integers from the user and prints the elements,
//their sum, and the maximum and minimum values. Also, display the elements in reverse order.


#include<stdio.h>
int main(){
    int n;
    printf("Enter the size of the array:");
    scanf("%d",&n);
    int arr[n];
    printf("\nEnter the elements of the array:\n");
    for(int i = 0; i<n; i++){
        printf("array at index %d: ",i);
        scanf("%d",&arr[i]);
        printf("\n");
    }
    for(int i = 0; i<n; i++){
        printf("%d ",arr[i]);
       
    }
    int sum = 0;

    for(int i =0; i<n; i++){

        sum = sum + arr[i];
    }

    printf("\nThe sum of the elements inside the array is: %d\n",sum);

    printf("\nArray in reverse order: \n");

    for(int i = 0; i<n; i++){
        printf("%d ",arr[n-1-i]);
       
        }

    printf("\nThe maximum and minimum element inside the array is:\n");

    int max= 0;
    for(int i= 0; i<n; i++){
        if(arr[i]>arr[max]){
            max =i;
        }
    }
    printf("Max: %d\n",arr[max]);

    int min= 0;
    for(int i= 0; i<n; i++){
        if(arr[i]<arr[min]){
            min =i;
        }
    }
    printf("Min: %d\n",arr[min]);

    return 0;
    }