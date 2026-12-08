// Delete an element from a specified valid position in an array.

#include<stdio.h>

 int main(){

    int n,i;
    scanf("%d",&n);
    
    int arr[100];
    for(i = 0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    int number;
    printf("Enter number to delete..\n");
    scanf("%d",&number);

    int pos = -1;
    for(i=0;i<n;i++){
        if(arr[i]==number){
            pos = i;
            break;
        }
    }

    for(i = pos; i<n-1;i++){
        arr[i] = arr[i+1];
    }

    n--;
    printf("AFTER DELETE\n");
    for(i = 0; i < n;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");

    return 0;
 }