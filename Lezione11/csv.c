#include<stdio.h>
#define N 3

void stampa(int M[][N]) {
    for(int i=0; i<N; i++) {
        for(int j=0; j<N; j++) {
            printf("%5d ", M[i][j]);
        }
        printf("\n");
    }
}

int main(int argc, char *argv[]) {
    if(argc!=2) {
        fprintf(stderr, "Errore: e' richiesto un argomento (nome del file).\n");
        return -1;
    }

    FILE *file = fopen(argv[1],"r");

    if(file==NULL) {
        fprintf(stderr, "File %s non esistente!\n", argv[1]);
        return -1;
    }

    int M[3][3] = {0};

    for(int i=0; i<3; i++) { //scorre le righe
        fscanf(file, "%d, %d, %d", &M[i][0], &M[i][1], &M[i][2]);
    }

    stampa(M);


    fclose(file);
}