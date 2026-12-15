#include <stdio.h>

// Definizione dell'enumerazione
typedef enum {
    IN_CORSO,   // 0
    SUPERATO,   // 1
    BOCCIATO    // 2
} StatoEsame;

// Utilizzo all'interno di una Struct
typedef struct {
    char materia[50];
    StatoEsame stato;
} EsameCarriera;

int main(void) {
    /*StatoEsame s = IN_CORSO;

    if(s==IN_CORSO)
        printf("In corso\n");*/


    EsameCarriera prog = {"Programmazione 1", IN_CORSO};

    if (prog.stato == IN_CORSO) {
        printf("Stai ancora studiando %s. Coraggio!\n", prog.materia);
    }

    prog.stato = SUPERATO; // Aggiornamento dello stato
    return 0;
}