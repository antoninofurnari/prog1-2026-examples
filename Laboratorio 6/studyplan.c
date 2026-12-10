#define MAX_NAME 64
#define MAX_SUBJ 256
#define MAX_LINE_LEN 256
#include<stdio.h>
#include<string.h>
#include<stdbool.h>
#include<stdlib.h>

bool parse_csv_line(char *line, char *materia, int* crediti, int* voto, char* lode) {
    /*
        Implementa il punto B

        Input:
            char* line: una riga del CSV
        Output:
            char* materia: la stringa che contiene il nome della materia
            int* crediti: numero di crediti
            int* voto: voto della materia
            char* lode: "L" se c'è la lode, ' ' altrimenti
        Returns:
            true se il parsing è andato a buon fine, false altrimenti
    */

    char *tok = strtok(line, ",");
    if((tok==NULL) || (strlen(tok)<1 || strlen(tok) > MAX_NAME-1)) {
        fprintf(stderr,"Errore: riga CSV non valida.\n");
        return false;
    }

    strcpy(materia, tok);

    tok = strtok(NULL, ",");
    if(tok==NULL) {
        fprintf(stderr,"Errore: riga CSV non valida.\n");
        return false;
    }
    *crediti = atoi(tok);

    tok = strtok(NULL, ",");
    if(tok==NULL) {
        fprintf(stderr,"Errore: riga CSV non valida.\n");
        return false;
    }
    *voto = atoi(tok);

    tok = strtok(NULL, ",");
    if(tok==NULL || tok[0]=='\0') {
        *lode = ' ';
    } else {
        *lode = tok[0];
    }
    
    return true;
}

bool check_input(int argc, char* argv[]) {
    /*
        Input: 
            argc: numero di argomenti
            argv: array di stringhe (gli argomenti)
        Returns:
            1: se tutto è andato a buon fine
            0: altrimenti
    */
    // PUNTO A
    if(argc != 3) { //controllo che il numero di argomenti sia corretto
        printf("Errore: uso corretto %s [new|append|print|sort|stats] file.bin\n", argv[0]);
        return 0; //errore
    }

    // controllo che la modalità sia corretta
    int modok = (strcmp(argv[1],"new") == 0) ||  (strcmp(argv[1],"append") == 0) || (strcmp(argv[1],"print") == 0) || (strcmp(argv[1],"sort") == 0) || (strcmp(argv[1],"stats") == 0);

    if(!modok) {
        fprintf(stderr,"Errore: modalita' non riconosciuta.\n");
        return 0; //errore
    }

    return 1;
}

int main(int argc, char* argv[]) {
    // Punto A
    // Controlla che gli input siano corretti
    if(!check_input(argc, argv)) {
        return 1;
    }

    // TEST DEL PUNTO B
    /*char line[255] = "Analisi Matematica,12,22,L";

    char materia[MAX_NAME] = "";
    int crediti;
    int voto;
    char lode;

    if(!parse_csv_line(line, materia,  &crediti, &voto, &lode)){
        return 1;
    }

    printf("materia = %s, crediti = %d, voto = %d, lode = %c\n", materia, crediti, voto, lode);*/

    char names[MAX_SUBJ][MAX_NAME];
    int credits[MAX_SUBJ];
    int grades[MAX_SUBJ];
    char honors[MAX_SUBJ];

    int num = 0;

    if(strcmp(argv[1],"new")==0) { // Modalità new
        // Punto C
        FILE *file = fopen(argv[2], "wb");

        if(!file) {
            fprintf(stderr, "Impossibile aprire il file binario.\n");
        }

        char buffer[MAX_LINE_LEN];

        int i;
        for(i=0; i<MAX_SUBJ; i++) {
            char * out = fgets(buffer, MAX_LINE_LEN, stdin);
            if(out==NULL || feof(stdin)){
                // se c'è stato un errore o sono arrivato alla fine del file
                break;
            }

            out = strstr(buffer, "\n");
            if(out)
                *out = '\0';

            //printf("--------> %d) %s\n", i, buffer);

            if(!parse_csv_line(buffer, names[i], &credits[i], &grades[i], &honors[i])) {
                return 1;
            }

            //printf("--> %d) materia = %s, crediti = %d, voto = %d, lode = %c\n", i, names[i], credits[i], grades[i], honors[i]);

        }

        num=i;

        if(num==MAX_SUBJ) {
            fprintf(stderr, "Errore: numero massimo di materie superato.\n");
        }

        printf("numero di record letti: %d\n", num);

        for(i=0; i<num; i++) {
            fwrite(names[i], sizeof(char), MAX_NAME, file);
            fwrite(&credits[i], sizeof(int), 1, file);
            fwrite(&grades[i], sizeof(int), 1, file);
            fwrite(&honors[i], sizeof(char), 1, file);
        }

        fclose(file);
    }



    if(strcmp(argv[1],"append")==0) { // Modalità append
        // Punto D
        FILE *file = fopen(argv[2], "ab");

        if(!file) {
            fprintf(stderr, "Impossibile aprire il file binario.\n");
        }

        char buffer[MAX_LINE_LEN];
        
        char * out = fgets(buffer, MAX_LINE_LEN, stdin);
        
        out = strstr(buffer, "\n");
        if(out)
            *out = '\0';

        char _name[MAX_NAME];
        int _credits;
        int _grades;
        char _honors;

        if(!parse_csv_line(buffer, _name, &_credits, &_grades, &_honors)) {
            return 1;
        }

        fwrite(_name, sizeof(char), MAX_NAME, file);
        fwrite(&_credits, sizeof(int), 1, file);
        fwrite(&_grades, sizeof(int), 1, file);
        fwrite(&_honors, sizeof(char), 1, file);
    
        fclose(file);
    }





    if(strcmp(argv[1],"print")==0) { // Modalità new
        // Punto E
        FILE *file = fopen(argv[2], "rb");

        if(!file) {
            fprintf(stderr, "Impossibile aprire il file binario.\n");
        }

        fseek(file, 0, SEEK_END);
        long dim = ftell(file);

        if((dim % 73)!=0) {
            fprintf(stderr, "Errore: file non valido.\n");
            return 1;
        }

        int num = dim/73;

        fseek(file, 0, SEEK_SET);

        printf("Elenco materie:\n");

        for(int i=0; i<num; i++) {

            char _name[MAX_NAME];
            int _credits;
            int _grades;
            char _honors;

            fread(_name, sizeof(char), MAX_NAME, file);
            fread(&_credits, sizeof(int), 1, file);
            fread(&_grades, sizeof(int), 1, file);
            fread(&_honors, sizeof(char), 1, file);

            printf("Nome: %s | Crediti: %d | Voto: %d%c\n", _name, _credits, _grades, _honors);
        }

        return 0;

        fclose(file);
    }
    
}