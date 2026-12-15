#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

typedef struct Nodo {
    int dato;
    struct Nodo *prossimo;
} Nodo;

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

bool isEmpty(Nodo *head) {
    return head==NULL;
}

Nodo* inserisci_testa(Nodo *testa, int valore) {
    Nodo *nuovo = crea_nodo(valore);
    nuovo->prossimo = testa;
    return nuovo;
}

void stampa_lista(Nodo *testa) {
    Nodo *corrente = testa;
    while(corrente!=NULL) {
        printf("%d ", corrente->dato);
        corrente = corrente->prossimo;
    }
    printf("\n");
}

int lunghezza_lista(Nodo *testa) {
    Nodo *corrente = testa;
    int i = 0;
    while(corrente!=NULL) {
        i++;
        corrente = corrente->prossimo;
    }
    return i;
}

Nodo* crea_lista() {
    return NULL;
}

Nodo* cerca_elemento2(Nodo *testa, int chiave) {
    Nodo *corrente = testa;
    while(corrente != NULL) {
        if(corrente->dato == chiave) {
            return corrente;
        }
        corrente = corrente->prossimo;
    }
    return NULL;
}

bool cerca_elemento(Nodo *testa, int chiave, Nodo **nodo_trovato) {
    Nodo *corrente = testa;
    while (corrente != NULL) {
        if (corrente->dato == chiave) {
            if (nodo_trovato != NULL) {
                *nodo_trovato = corrente;
            }
            return true;
        }
        corrente = corrente->prossimo;
    }
    if (nodo_trovato != NULL) {
        *nodo_trovato = NULL;
    }
    return false;
}

Nodo* inserisci_coda(Nodo* head, int valore) {
    Nodo *nuovo = crea_nodo(valore);
    if(isEmpty(head))
        return nuovo;
    Nodo *corrente = head;
    while(corrente->prossimo != NULL) {
        corrente = corrente->prossimo;
    }
    // corrente è l'ultimo elemento della lista
    corrente->prossimo = nuovo;
    return head;
}

Nodo* inserisci_ordinato(Nodo *testa, int valore) {
    Nodo *nuovo = crea_nodo(valore);

    // Caso 1
    if(isEmpty(testa)) {
        return nuovo;
    }

    // Caso 2
    if(valore < testa->dato) {
        nuovo->prossimo = testa;
        return nuovo;
    }

    // Caso 3/4: Ricerca della posizione intermedia o finale
    Nodo *precedente = testa;
    Nodo *corrente = testa->prossimo;

    while (corrente != NULL && corrente->dato < valore) {
        precedente = corrente;
        corrente = corrente->prossimo;
    }

    // Chirurgia di collegamento
    // funziona sia nel caso in cui ho trovato una posizione intermedia
    // che nel caso finale
    precedente->prossimo = nuovo;
    nuovo->prossimo = corrente;

    return testa;
}

Nodo* rimuovi_testa(Nodo *testa) {
    if (isEmpty(testa)) { 
        return testa;
    }

    Nodo *da_liberare = testa;  // Salvataggio riferimento
    testa = testa->prossimo;    // Spostamento testa
    free(da_liberare);          // Rimozione sicura
    return testa;
}

Nodo* rimuovi_coda(Nodo *testa) {
    if (isEmpty(testa)) { 
        return testa;
    }

    // Se c'è solo un nodo
    if (lunghezza_lista(testa) == 1) {
        free(testa);
        return NULL;
    }

    Nodo *precedente = NULL;
    Nodo *corrente = testa;
    while (corrente->prossimo != NULL) {
        //continuo finché il corrente non è l'ultimo nodo della lista
        precedente = corrente;
        corrente = corrente->prossimo;
    }
    // devo togliere il nodo corrente
    // quindi il precedente bypassa il nodo e punta a NULL
    precedente->prossimo = NULL;
    free(corrente); // libero la memoria
    return testa;
}

Nodo* rimuovi_valore(Nodo *testa, int valore) {
    if (isEmpty(testa)) { // caso 1: la lista è vuota
        return testa;
    }

    // Rimozione in testa
    if (testa->dato == valore) { // caso 2: devo eliminare la testa
        // è una rimozione in testa
        Nodo *nuova_testa = testa->prossimo;
        free(testa);
        return nuova_testa;
    }

    // devo fare la ricerca
    Nodo *precedente = testa; //Testa
    Nodo *corrente = testa->prossimo; //secondo elemento

    while (corrente != NULL && corrente->dato != valore) {
        // procedo finchè il corrente è diverso da NULL (quando è uguale a null vuol dire che ho finito di scorrere la lista senza trovare nulla)
        // o finché non trovo il valore
        // se ho trovato qualcosa, l'elemento da eliminare è corrente
        precedente = corrente;
        corrente = corrente->prossimo;
    }

    if (corrente != NULL) {
        // controllo se mi trovo nel caso in cui non ho trovato nulla
        // in questo caso, corrente contiene il dato ed è da cancelalre
        precedente->prossimo = corrente->prossimo; // Detach
        free(corrente); // Deallocazione
    } // se non ho trovato nulla, non devo rimuovere nulla

    return testa;
}

Nodo* svuota_lista(Nodo *testa) {
    Nodo *corrente = testa;
    while (corrente != NULL) {
        Nodo *successore = corrente->prossimo; // Preserva il futuro
        free(corrente);                       // Dealloca il presente
        corrente = successore;                // Avanza
    }
    return NULL;
}

int main() {
    Nodo *lista = crea_lista();
    printf("%d\n", lunghezza_lista(lista));

    if(isEmpty(lista)) {
        printf("1) Lista Vuota!\n");
    }

    stampa_lista(lista);

    lista = inserisci_testa(lista, 8);
    stampa_lista(lista);
    printf("%d\n", lunghezza_lista(lista));
    lista = inserisci_testa(lista, -1);
    stampa_lista(lista);
    printf("%d\n", lunghezza_lista(lista));
    lista = inserisci_testa(lista, 22);
    stampa_lista(lista);
    printf("%d\n", lunghezza_lista(lista));

    if(isEmpty(lista)) {
        printf("2) Lista Vuota!\n");
    }


    int x = 8;
    Nodo *nodo;
    bool trovato = cerca_elemento(lista, x, &nodo);
    if(trovato) {
        printf("Il valore %d e' stato trovato!\n", nodo->dato);
    }

    Nodo *nodo2 = cerca_elemento2(lista, x);
    if(nodo2)
        printf("Il valore %d e' stato trovato!\n", nodo2->dato);

    lista = inserisci_coda(lista, 42);
    stampa_lista(lista);
    lista = inserisci_testa(lista, 18);
    stampa_lista(lista);
    lista = inserisci_coda(lista, 302);
    stampa_lista(lista);

    Nodo *lista2 = crea_lista();
    lista2 = inserisci_ordinato(lista2, 8);
    lista2 = inserisci_ordinato(lista2, -12);
    lista2 = inserisci_ordinato(lista2, 109);
    lista2 = inserisci_ordinato(lista2, 7);

    stampa_lista(lista2);

    lista2 = rimuovi_testa(lista2);
    stampa_lista(lista2);

    lista2= rimuovi_coda(lista2);
    stampa_lista(lista2);

    lista2 = inserisci_ordinato(lista2, 12);
    lista2 = inserisci_ordinato(lista2, 6);
    stampa_lista(lista2);
    lista2 = rimuovi_valore(lista2, 8);
    stampa_lista(lista2);

    lista2 = svuota_lista(lista2);
    if(isEmpty(lista2)) {
        printf("Lista vuota!\n");
    }
}