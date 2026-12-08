// Check whether an array is sorted in non-decreasing order.

#include<stdio.h>

 int main(){

    int n,i;scanf("%d",&n);
    int arr[100];
    for(i = 0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    int flag = 0;

    for(i=0;i<n-1;i++){
        if(arr[i]>arr[i+1]){
            flag = 1;
            break;
        }
    
    }

    if(flag == 0){
        printf("Sorted Array\n");
    }else{
        printf("Unsorted Array\n");
    }

    
    return 0;
 }