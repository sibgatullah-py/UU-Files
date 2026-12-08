// Find the second-largest distinct element in an array.

#include<stdio.h>
#include<limits.h>

 int main(){

    int largest = INT_MIN;
    int secondLargest = INT_MIN;
    int n,i;
    scanf("%d",&n);
    int arr[100];

    for(i = 0;i <n;i++){
        scanf("%d",&arr[i]);
    }

    for(i = 0; i < n;i++){
        if(arr[i]>largest){
            secondLargest = largest;
            largest=arr[i];
        }
        else if(arr[i]>secondLargest&&arr[i]!=largest){
            secondLargest= arr[i];
        }
    }

    printf("LARGEST: %d\n",largest);
    printf("Second LARGEST: %d\n",secondLargest);


    
    return 0;
 }