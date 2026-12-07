//3. Write a C program that defines a function isPrime() to determine whether a given number is prime or not.

#include<stdio.h>
#include<stdbool.h>

bool isPrime(int n){
   for(int i = 2; i<n;i++){
    if(n%i==0){
        return false;
    }else{
        return true;
    }
   }
}

 int main(){

    int n;
    scanf("%d",&n);

    bool verdict = isPrime(n);

    if(verdict==true){
        printf("Prime\n");
    }else{
        printf("Not Prime\n");
    }
    
    return 0;
 }