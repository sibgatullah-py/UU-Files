// Count the number of positive, negative, and zero elements in an array.

#include<stdio.h>

 int main(){

    int n,i;
    scanf("%d",&n);
    int arr[100];

    for(i = 0; i<n;i++){
        scanf("%d",&arr[i]);
    }

    int positive = 0;
    int negative = 0;
    int zero = 0;
    
    for(i = 0; i<n; i++){
        if(arr[i]>0){
            positive++;
        }else if(arr[i]<0){
            negative++;
        }else{
            zero++;
        }
    }

    printf("Positive:%d  Negative:%d  Zeros:%d\n",positive,negative,zero);

    return 0;
 }