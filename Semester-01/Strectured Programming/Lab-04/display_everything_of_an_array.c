// 1.Write a C program to input 10 integer elements into an array and display all the elements.

#include<stdio.h>

 int main(){

    int arr[10];

    for(int i = 0; i<10; i++){
        scanf("%d",&arr[i]);
    }

    printf("Array elements: ");
    for(int i = 0; i < 10; i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
    
    return 0;
 }