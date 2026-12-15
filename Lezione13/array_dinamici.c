#include<stdio.h>
#include<stdlib.h>
#define N 10

int main() {
    int arr1[N];

    for(int i=0; i<N; i++) {
        arr1[i] = i+1;
    }

    int n;
    printf("Inserire N: ");
    scanf("%d", &n);

    int *arr2 = malloc(sizeof(int)*n);

    for(int i=0; i<n; i++) {
        arr2[i] = i+1;
    }

    for(int i=0; i<n; i++) {
        printf("%d ", arr2[i]);
    }

    free(arr2);
    arr2 = NULL;
}