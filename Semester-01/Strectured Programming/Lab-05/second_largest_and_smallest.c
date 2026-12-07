//4. Write a C program using functions to find the second largest and second smallest elements in an array using functions.

#include<stdio.h>
#include<limits.h>

int secondLargest(int arr[],int n){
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

    return secondLargest;
}

int secondSmallest(int arr[], int n){
    int smallest = INT_MAX;
    int secondSmallest = INT_MAX;

    for(int i = n-1;i>=0;i--){
        if(arr[i]<smallest){
            secondSmallest = smallest;
            smallest = arr[i];
        }
        else if(arr[i]<secondSmallest&&arr[i]!=smallest){
            secondSmallest= arr[i];
        }
    }

    return secondSmallest;
}


 int main(){

    int n;
    scanf("%d",&n);

    int arr[100];

    for(int i = 0; i<n ; i++){
        scanf("%d",&arr[i]);
    }

    int secondLarge = secondLargest(arr,n);
    int secondSmall = secondSmallest(arr,n);
    
    printf("Second Largest Number: %d\n",secondLarge);
    printf("Second Smallest Number: %d\n",secondSmall);
    
    return 0;
 }