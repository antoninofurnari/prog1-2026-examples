#include<stdio.h>
#include<stdlib.h>
#define MAX 50

void stampa(int M[][MAX], int n) {
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) {
            printf("%5d ", M[i][j]);
        }
        printf("\n");
    }
}

int main(int argc, char *argv[]) {
    if(argc!=3) {
        fprintf(stderr, "Uso: %s nome_file N (max: %d)\n", argv[0], MAX);
        return -1;
    }

    FILE *file = fopen(argv[1],"r");

    if(file==NULL) {
        fprintf(stderr, "File %s non esistente!\n", argv[1]);
        return -1;
    }

    int n = atoi(argv[2]);

    int M[MAX][MAX] = {0};

    for(int i=0; i<n; i++) { //scorre le righe
        //fscanf(file, "%d, %d, %d", &M[i][0], &M[i][1], &M[i][2]);
        for(int j=0; j<n; j++) {
            fscanf(file, "%d,", &M[i][j]);
        }
    }

    stampa(M,n);


    fclose(file);
}