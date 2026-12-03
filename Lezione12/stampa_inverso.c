#include<stdio.h>

void stampa_inverso(char *str) {
    // Caso Base: Carattere terminatore raggiunto
    if (*str == '\0') {
        return;
    }
    // Passo Ricorsivo: Avvia la chiamata per i caratteri successivi
    stampa_inverso(str + 1);

    // Al ritorno dallo srotolamento delle funzioni, stampa il carattere corrente
    putchar(*str);
}

int main() {
    char str[255] = "Ciao";
    stampa_inverso(str);
}