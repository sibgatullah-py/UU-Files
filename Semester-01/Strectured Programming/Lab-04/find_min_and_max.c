// 2.Write a C program to input N integers into an array and find the largest and smallest elements.

#include <stdio.h>
#define MAX 100

int main() {

    int arr[MAX];
    int n;
    int max, min;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    max = arr[0];
    min = arr[0];

    for (int i = 1; i < n; i++) {

        if (arr[i] > max) {
            max = arr[i];
        }

        if (arr[i] < min) {
            min = arr[i];
        }
    }

    printf("Max element: %d\n", max);
    printf("Min element: %d\n", min);

    return 0;
}
