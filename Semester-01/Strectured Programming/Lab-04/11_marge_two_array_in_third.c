// Merge two arrays into a third array.

#include<stdio.h>

 int main(){

    int n,m,i;
    printf("input n\n");
    scanf("%d",&n);
    printf("input m\n");
    scanf("%d",&m);

    int arr1[100];
    int arr2[100];
    int arr3[300];

    printf("First array..\n");
    for(i = 0;i<n;i++){
        scanf("%d",&arr1[i]);
    }
    printf("Second array..\n");
    for(i = 0;i<m;i++){
        scanf("%d",&arr2[i]);
    }

    for(i = 0;i<n;i++){
        arr3[i]=arr1[i];
    }
    for(i = 0;i<m;i++){
        arr3[n+i]=arr2[i];
    }

    printf("Third array..\n");
    for(i = 0;i<n+m;i++){
        printf("%d ",arr3[i]);
    }
    printf("\n");
    
    return 0;
 }