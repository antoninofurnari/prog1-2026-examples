#include <stdio.h>
#include <stdlib.h>

typedef struct nodo {
    int dato;
    struct nodo *prossimo;
} Nodo;

int main(void) {
    // 1. Allocazione dei nodi sparsi nello Heap (dinamica)
    Nodo *primo = malloc(sizeof(Nodo));
    primo->prossimo = malloc(sizeof(Nodo));
    primo->prossimo->prossimo = malloc(sizeof(Nodo));
    
    // 2. Assegnamento dei dati
    primo->dato = 10;
    primo->prossimo->dato = 20;
    primo->prossimo->prossimo->dato = 30;

    // Navigazione
    printf("Secondo dato: %d\n", primo->prossimo->prossimo->dato); // stampa il secondo elemento: 20

    // Liberazione manuale
    free(primo->prossimo->prossimo);
    free(primo->prossimo);
    free(primo);

    return 0;
}