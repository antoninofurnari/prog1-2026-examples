#include<stdio.h>

int main() {
    char nome[50];

    printf("Inserisci il tuo nome: ");
    scanf("%s", nome);

    printf("Il tuo nome: %s\n", nome);

    int x;
    printf("Inserisci la tua eta': ");
    

    char c;
    while((c=getchar()) !='\n' && c!=EOF);

    int n = scanf("%d", &x);

    if(n!=1) {
        fprintf(stderr, "Formato dell'eta' non corretto.\n");
        return -1;
    }

    printf("La tua eta': %d\n", x);
}