// 3.Write a C program that takes two integers from the user and uses a user-defined function findMax() to return and display the larger number.

#include<stdio.h>


int findmax(int a, int b){

    int max = 0;

    if(a>b){
        max = a;
    }else{
        max = b;
    }

    return max;
}


 int main(){

    int a,b;
    scanf("%d %d",&a,&b);

    int max = findmax(a,b);

    printf("Max number: %d\n",max);
    
    return 0;
 }