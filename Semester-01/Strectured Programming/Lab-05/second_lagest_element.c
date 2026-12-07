//1. Write a C program to find the second largest element in an integer array without sorting the array.

#include<stdio.h>
#include<limits.h>

 int main(){

    int n;
    scanf("%d",&n);

    int arr[100];

    for(int i = 0; i<n ; i++){
        scanf("%d",&arr[i]);
    }

    int largest = INT_MIN;
    int secondLargest = INT_MIN;

    for(int i = 0; i<n; i++){
        if(arr[i]>largest){
            secondLargest = largest;
            largest = arr[i];
        }
        else if(arr[i]>secondLargest && arr[i]!=largest){
            secondLargest = arr[i];
        }
    }

    printf("Largest Number: %d\n",largest);
    printf("Second Largest Number: %d\n",secondLargest);
    
    return 0;
 }