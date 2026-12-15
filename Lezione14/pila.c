#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

typedef struct Nodo {
    int dato;
    struct Nodo *prossimo;
} Nodo;

typedef Nodo* Pila;

Nodo* crea_nodo(int valore) {
    Nodo *nuovo = malloc(sizeof(Nodo));
    if (nuovo == NULL) {
        fprintf(stderr, "Errore fatale: memoria Heap esaurita.\n");
        exit(EXIT_FAILURE);
    }
    nuovo->dato = valore;
    nuovo->prossimo = NULL; // Nasce scollegato
    return nuovo;
}

bool isEmpty(Pila top) {
    return top==NULL;
}

Pila push(Pila top, int valore) {
    Nodo *nuovo = crea_nodo(valore);
    nuovo->prossimo = top;
    return nuovo;
}

Pila crea_pila() {
    return NULL;
}

Pila pop(Pila top) {
    if (isEmpty(top)) { 
        return top;
    }

    Nodo *da_liberare = top;  // Salvataggio riferimento
    top = top->prossimo;    // Spostamento testa
    free(da_liberare);          // Rimozione sicura
    return top;
}

bool peek(Pila p, int *valore) {
    if(isEmpty(p))
        return false;

    *valore = p->dato;
    return true;
}

void stampa_pila(Pila top) {
    Nodo *corrente = top;
    while(corrente!=NULL) {
        printf("%d\n", corrente->dato);
        corrente = corrente->prossimo;
    }
}

int main() {
    Pila p = crea_pila();
    p = push(p, 5);
    p = push(p, 7);
    p = push(p, -2);

    stampa_pila(p);

    int x;
    if(peek(p,&x))
        printf("Peek: %d\n", x);

    p = pop(p);
    stampa_pila(p);
}