#include<stdio.h>

int main() {
    int x;

    scanf("%d", &x);

    printf("Hello World %d\n", x);
    fprintf(stdout, "Hello World\n");
    fprintf(stderr, "Errore!\n");
}