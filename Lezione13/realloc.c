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

    int *arr1 = malloc(sizeof(int)*n);

    riempi_array(arr1,n );
    stampa(arr1, n);

    //free(arr1);
    //arr1 = NULL;

    printf("Inserire N: ");
    scanf("%d", &n);

    arr1 = realloc(arr1, sizeof(int)*n);
    if(arr1==NULL) {
        fprintf(stderr, "Errore di ri-allocazione.\n");
    }
    //riempi_array(arr1, n);
    stampa(arr1, n);

    free(arr1);
    arr1 = NULL;
}