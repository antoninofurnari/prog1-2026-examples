#include <stdio.h>

typedef struct {
    char nome[50];
    int cfu;
    int voto;
} Esame;

int main(void) {
    // Array di struct in RAM
    Esame libretto[3] = {
        {"Analisi 1", 9, 28},
        {"Programmazione 1", 12, 30},
        {"Fisica 1", 6, 25}
    };

    FILE *fp = fopen("database.bin", "wb");
    if (fp != NULL) {
        // Scrittura in blocco: (sizeof(Esame) * 3) byte trasferiti sul disco
        fwrite(libretto, sizeof(Esame), 3, fp);
        fclose(fp);
        printf("Database salvato con successo!\n");
    }
    return 0;
}