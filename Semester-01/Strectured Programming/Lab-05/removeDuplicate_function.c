//5. Write a C program that passes an array to a function removeDuplicates() and removes duplicate elements from the array.

#include<stdio.h>

void removeDuplicate(int arr[], int n){
    
    for(int i = 0;i<n;i++){
        for(int j = i+1; j<n ; j++){
            if(arr[i]==arr[j]){

                for(int k = j; k<n-1; k++){
                    arr[k]= arr[k+1];

                }

                n--;
                j--;
                
            }
        }
    }

    for(int i = 0; i < n;i++){
        printf("%d ",arr[i]);
    }
   
}


int main(){
    int n;
    scanf("%d",&n);

    int arr[100];

    for(int i = 0; i < n; i++){
        scanf("%d",&arr[i]);
    }

    removeDuplicate(arr,n);
  
    return 0;
}