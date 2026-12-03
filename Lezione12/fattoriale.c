#include<stdio.h>

int fattoriale_iterativo(int n) {
    int fattoriale=1;
    while(n>0) {
        fattoriale*=n;
        n--;
    }
    return fattoriale;
}

int fattoriale(int n) {
    if(n==1)
        return 1;
    else
        return n * fattoriale(n-1);
}

int main() {
    printf("%d\n", fattoriale(15));
    printf("%d", fattoriale_iterativo(15));
}