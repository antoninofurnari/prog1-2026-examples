#include<stdio.h>
#include<string.h>

int main() {
    char nome[10];

    printf("Inserisci il tuo nome: ");
    fgets(nome, sizeof(nome), stdin);

    char *out = strstr(nome, "\n");

    if(out==NULL) {
        char c;
        while((c=getchar()) !='\n' && c!=EOF);
    }

    printf("Il tuo nome: %s\n", nome);

    int x;
    printf("Inserisci la tua eta': ");
    
    

    int n = scanf("%d", &x);

    if(n!=1) {
        fprintf(stderr, "Formato dell'eta' non corretto.\n");
        return -1;
    }

    printf("La tua eta': %d\n", x);
}