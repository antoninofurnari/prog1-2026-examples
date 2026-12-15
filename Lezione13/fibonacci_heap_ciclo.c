#include <stdlib.h>
#include <stdio.h>

int* genera_fibonacci(int n) {
    // Chiediamo spazio nell'Heap per n interi
    // voglio costruire un array di n interi
    // quindi mi servono n * sizeof(int) byte
    int *seq = malloc(n * sizeof(int)); //restituisce un void*

    if (seq == NULL) {
        fprintf(stderr, "Errore: Memoria insufficiente!\n");
        return NULL;
    }

    seq[0] = 0;
    if (n > 1) seq[1] = 1;

    for (int i = 2; i < n; i++) {
        seq[i] = seq[i-1] + seq[i-2];
    }

    return seq; // Perfettamente sicuro: l'Heap non collassa al return!
}

void stampa(int *array, int n) {
    for(int i=0; i<n; i++) 
        printf("%d ", array[i]);
    printf("\n");
}

int main() {
    for(int i=1; i<=8; i++) {
        int *array = genera_fibonacci(i);
        stampa(array,i);
        free(array);
        array = NULL;
    }
}