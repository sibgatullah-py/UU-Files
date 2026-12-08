// Count the number of even and odd elements in an array.

#include<stdio.h>

 int main(){

    int n;
    scanf("%d",&n);
    int arr[100];

    for(int i = 0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    int even =0;
    int odd =0;

    for(int i = 0;i<n;i++){
        if(arr[i]%2==0){
            even++;
        }else{
            odd++;
        }
    }

    printf("EVEN NUMBERS: %d\n",even);
    printf("ODD NUMBERS: %d\n",odd);
    
    return 0;
 }