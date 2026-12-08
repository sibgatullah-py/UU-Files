// Copy all elements from one array into another array.

#include<stdio.h>

 int main(){

    int n;
    scanf("%d",&n);

    int arr1[100];
    int arr2[100];

    for(int i = 0; i < n; i++){
        scanf("%d",&arr1[i]);
    }

    for(int i = 0; i < n; i++){
        arr2[i] = arr1[i];
    }

    for(int i = 0;i<n;i++){
        printf("%d ",arr2[i]);
    }
    
    return 0;
 }