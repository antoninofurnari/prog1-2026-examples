#include<stdio.h>
#include<string.h>

/*
struct materia_s {
    char nome[50];
    char codice[10];
    int cfu;
    int voto;
}; // ATTENZIONE: Il punto e virgola finale è obbligatorio!

typedef struct materia_s Materia;
*/

typedef struct {
    char nome[50];
    char codice[10];
    int cfu;
    int voto;
} Materia;


void stampa(Materia m) {
    printf("Nome: %s, codice: %s, cfu: %d, voto: %d\n", m.nome, m.codice, m.cfu, m.voto);
}

void stampa_rif(const Materia *m) {
    printf("Nome: %s, codice: %s, cfu: %d, voto: %d\n", m->nome, m->codice, m->cfu, m->voto);
}

typedef struct {
    char c;     // 1 byte
    double d;   // 8 byte
    int i;      // 4 byte
} ProvaA;

typedef struct {
    double d;   // 8 byte
    int i;      // 4 byte
    char c;     // 1 byte
} ProvaB;

int main() {
    Materia m1 = {"Programmazione 1", "X0001", 9, 30};
    Materia m2 = {"Analisi 1", "X0002", 6, 28};

    Materia m3 = m1;
    m3.cfu = 12;

    stampa_rif(&m1);
    stampa_rif(&m2);
    stampa_rif(&m3);

    printf("sizeof(ProvaA): %zu, sizeof(ProvaB): %zu\n", sizeof(ProvaA), sizeof(ProvaB));
    
/*
    char nome[50] = "Programmazione 1";
    char codice[10] = "X0001";
    int cfu = 9;
    int voto = 30;

    printf("Nome: %s, codice: %s, cfu: %d, voto: %d\n", nome, codice, cfu, voto);
    */
}