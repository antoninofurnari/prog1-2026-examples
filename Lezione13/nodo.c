#include <stdio.h>
#include <stdlib.h>

typedef struct nodo {
    int dato;
    struct nodo *prossimo;
} Nodo;

int main(void) {
    // 1. Allocazione dei nodi sparsi nello Heap (dinamica)
    Nodo *primo = (Nodo*) malloc(sizeof(Nodo));
    Nodo *secondo = (Nodo*) malloc(sizeof(Nodo));
    Nodo *terzo = (Nodo*) malloc(sizeof(Nodo));

    // 2. Assegnamento dei dati
    primo->dato = 10;
    secondo->dato = 20;
    terzo->dato = 30;

    // 3. Collegamento
    primo->prossimo = secondo;
    secondo->prossimo = terzo;
    terzo->prossimo = NULL; // Fine della catena

    // Navigazione
    printf("Secondo dato: %d\n", primo->prossimo->prossimo->dato); // stampa il secondo elemento: 20

    // Liberazione manuale
    free(primo);
    free(secondo);
    free(terzo);

    return 0;
}