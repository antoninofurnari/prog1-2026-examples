#include<stdlib.h>
#include<stdbool.h>
#include<stdio.h>

typedef struct Nodo {
    int dato;
    struct Nodo *prossimo;
} Nodo;

// Struttura di controllo con doppio puntatore
typedef struct {
    Nodo *head; // Accesso all'inizio della coda (per dequeue)
    Nodo *tail; // Accesso alla fine della coda (per enqueue)
} Coda;

// Inizializza la coda
Coda inizializza_coda() {
    Coda c;
    c.head = NULL;
    c.tail = NULL;
    return c;
}

// Verifica se la coda è vuota
bool is_empty_coda(Coda c) {
    return c.head == NULL;
}

Nodo* crea_nodo(int valore) {
    Nodo *nuovo = malloc(sizeof(Nodo));
    if (nuovo == NULL) {
        fprintf(stderr, "Errore: Memoria esaurita\n");
        exit(1);
    }
    nuovo->dato = valore;
    nuovo->prossimo = NULL;
    return nuovo;
}

Coda enqueue(Coda c, int valore) {
    Nodo *nuovo = crea_nodo(valore);
    if (is_empty_coda(c)) {
        // Se la coda è vuota, il nuovo nodo è sia testa che coda
        c.head = nuovo;
        c.tail = nuovo;
    } else {
        // Il vecchio ultimo nodo viene collegato al nuovo
        c.tail->prossimo = nuovo;
        // Il puntatore di coda si sposta sul nuovo nodo
        c.tail = nuovo;
    }
    return c;
}

bool dequeue(Coda *c, int *valore_estratto) {
    if (is_empty_coda(*c)) {
        return false; // Underflow della coda
    }

    Nodo *da_eliminare = c->head;
    *valore_estratto = da_eliminare->dato;

    c->head = c->head->prossimo; // La testa avanza al nodo successivo

    // Se la coda si è svuotata, azzeriamo anche il puntatore tail
    if (c->head == NULL) {
        c->tail = NULL;
    }

    free(da_eliminare); // Deallocazione memoria
    return true;
}

int main() {
    Coda c = inizializza_coda();
    c = enqueue(c, 18);
    c = enqueue(c, 24);
    c = enqueue(c, 32);

    int x;
    while(dequeue(&c, &x)) {
        printf("%d ", x);
    }
    printf("\n");
}