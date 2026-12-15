#include<stdio.h>
#include<stdlib.h>

void riempi_array(int *array, int n) {
    for(int i=0; i<n; i++) {
        array[i] = i+1;
    }
}

void stampa(int *array, int n) {
    for(int i=0; i<n; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
}

int main() {
    int n;
    printf("Inserire N: ");
    scanf("%d", &n);

    //int *arr1 = malloc(sizeof(int)*n);
    int *arr1 = calloc(n,sizeof(int));

    //riempi_array(arr1,n );
    stampa(arr1, n);

    free(arr1);
    arr1 = NULL;
}