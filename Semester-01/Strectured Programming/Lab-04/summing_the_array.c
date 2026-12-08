// 4.Write a C program that takes N integers into an array and passes the array to a function calculateSum(). The function should return the sum of all elements.

#include<stdio.h>

int calculateSum(int arr[],int n){
    int sum = 0;

    for(int i = 0; i<n ; i++){
        sum += arr[i];
    }

    return sum;
}


 int main(){

    int arr[100];
    int n , sum;

    scanf("%d",&n);

    for(int i = 0; i < n; i++){
        scanf("%d",&arr[i]);
    }

    sum = calculateSum(arr,n);
    
    printf("Sum of array: %d\n", sum);

    return 0;
 }