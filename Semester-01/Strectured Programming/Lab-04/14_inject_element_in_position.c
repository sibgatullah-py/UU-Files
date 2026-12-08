// Insert an element at a specified valid position in an array.

#include<stdio.h>

 int main(){

    int n,i;
    scanf("%d",&n);

    int arr[100];
    for(i = 0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    int pos,value;
    printf("Enter the position..\n");
    scanf("%d",&pos);
    printf("Enter value..\n");
    scanf("%d",&value);

    for(i = n;i>=pos;i--){
        arr[i]=arr[i-1];
    }

    arr[pos] = value;
    n++;

    for ( i = 0; i < n; i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
    
    
    return 0;
 }