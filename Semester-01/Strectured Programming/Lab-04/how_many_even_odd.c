// CLASS TASK
// 6.Write a C program to input N integers into an array and count how many numbers are Even and Odd

#include<stdio.h>

 int main(){

    int n;
    scanf("%d",&n);

    int arr[100];

    for(int i = 0; i < n; i++){
        scanf("%d",&arr[i]);
    }

    int even = 0;
    int odd = 0;

    for(int i = 0; i < n; i++){
        if(arr[i]%2==0){
            even++;
        }else{
            odd++;
        }
    }

    printf("Even numbers: %d\n",even);
    printf("Odd numbers: %d\n",odd);
    
    return 0;
 }