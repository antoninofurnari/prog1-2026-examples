#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define MAX 50
#define MAXCHAR 255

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
        int j=0;
        char buffer[MAXCHAR];
        fgets(buffer, MAXCHAR, file);
        char *tok = strtok(buffer,",");
        M[i][j++] = atoi(tok);
        while(tok!=NULL) {
            tok = strtok(NULL, ",");
            if(tok) M[i][j++] = atoi(tok);
        }
        
    }

    stampa(M,n);


    fclose(file);
}