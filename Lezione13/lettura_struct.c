#include <stdio.h>

typedef struct {
    char nome[50];
    int cfu;
    int voto;
} Esame;

int main(void) {
    // Array di struct in RAM
    Esame libretto[3];

    FILE *fp = fopen("database.bin", "rb");
    if (fp != NULL) {
        // Scrittura in blocco: (sizeof(Esame) * 3) byte trasferiti sul disco
        fread(libretto, sizeof(Esame), 3, fp);
        fclose(fp);

        for(int i=0; i<3; i++) {
            printf("Nome: %s, cfu: %d, voto: %d\n", libretto[i].nome, libretto[i].cfu, libretto[i].voto);
        }
    }

    Esame e;
    int i = 2;
    fp = fopen("database.bin", "rb");
    if (fp != NULL) {
        fseek(fp, i*sizeof(Esame), SEEK_SET);

        fread(&e, sizeof(Esame), 1, fp);
        fclose(fp);

        printf("Nome: %s, cfu: %d, voto: %d\n", e.nome, e.cfu, e.voto);
        
    }
    return 0;
}