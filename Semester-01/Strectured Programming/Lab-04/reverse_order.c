// CLASS TASKS
// 5.Write a C program to input N integers and display the elements in reverse order.

#include<stdio.h>

 int main(){

    int n;
    scanf("%d",&n);

    int arr[100];

    for(int i = 0; i < n; i++){
        scanf("%d",&arr[i]);
    }

    for(int i = n-1; i >= 0 ; i--){
        printf("%d ",arr[i]);
    }
    printf("\n");
    
    return 0;
 }