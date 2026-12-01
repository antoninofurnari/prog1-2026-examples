#include <stdio.h>
#define N 10

int main(void) {
    char stringa[N];
    printf("Inserisci la stringa (max 49 car. - premi invio per confermare): ");

    int len = 0;
    int c;

    // Lettura manuale a basso livello con getchar()
    do {
        c = getchar();
        // Escludiamo il newline e l'EOF, rispettando il limite fisico del buffer
        if (c != '\n' && c != EOF && len < N) {
            stringa[len] = (char)c;
            len++;
        }
    } while (c != EOF && c != '\n' && len < N);

    // Inserimento manuale del terminatore di stringa
    stringa[len] = '\0';

    printf("\nStringa invertita: ");
    for (int i = len - 1; i >= 0; i--) {
        printf("%c", stringa[i]);
    }
    printf("\n");

    return 0;
}