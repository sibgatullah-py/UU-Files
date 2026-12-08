// Rotate an array one position to the left.

#include<stdio.h>

 int main(){

    int n,i;
    scanf("%d",&n);
    int arr[100];

    for(i = 0; i<n;i++){
        scanf("%d",&arr[i]);
    }

    int temp = arr[0];

    for(i=0;i<n-1;i++){
        arr[i]=arr[i+1];
    }
    arr[n-1]=temp;

    for(i = 0; i <n;i++){
        printf("%d ",arr[i]);
    }

    printf("\n");
    
    return 0;
 }