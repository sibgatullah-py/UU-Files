// 7.Write a C program to input N integers into an array. Then, take another integer from the user and determine whether the number exists in the array. If found, display its position.

#include<stdio.h>

 int main(){

    int n;
    scanf("%d",&n);

    int arr[100];

    for(int i = 0; i < n; i++){
        scanf("%d",&arr[i]);
    }

    int number;
    scanf("%d",&number);

    int flag = 0;

    for(int i = 0; i < n; i++){
        if(arr[i]==number){
            printf("Number Found! Position: %d\n",i);
            flag = 1;
            break;
        }
    }

    if(flag == 0){
        printf("Number not Found\n");
    }
    
    return 0;
 }