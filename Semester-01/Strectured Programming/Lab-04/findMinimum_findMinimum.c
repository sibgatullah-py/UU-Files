// 8.Write a C program that stores N integers in an array and uses separate functions: findMaximum() findMinimum()

#include<stdio.h>

int findMaximum(int arr[],int n){
    int max = arr[0];
    for (int i = 0; i < n; i++)
    {
        if(arr[i]>max){
            max = arr[i];
        }
    }
    return max;
    
}
int findMinimum(int arr[],int n){
    int min = arr[0];
    for (int i = 0; i < n; i++)
    {
        if(arr[i]<min){
            min = arr[i];
        }
    }
    return min;
}

 int main(){

    int n;
    scanf("%d",&n);
    int arr[100];

    for(int i = 0; i < n;i++){
        scanf("%d",&arr[i]);
    }
    int max = findMaximum(arr,n);
    int min = findMinimum(arr,n);

    printf("Max number: %d\n",max);
    printf("Min number: %d\n",min);
    
    return 0;
 }