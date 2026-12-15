#include<stdio.h>

int* genera_fibonacci_sbagliato(int n) {
    // Array locale nello Stack (Variable Length Array - VLA)
    int seq[n];

    seq[0] = 0;
    if (n > 1) seq[1] = 1;

    for (int i = 2; i < n; i++) {
        seq[i] = seq[i-1] + seq[i-2];
    }

    return seq; // Ritorno dell'indirizzo del primo elemento
}

void genera_fibonacci(int n, int* seq) {
    seq[0] = 0;
    if (n > 1) seq[1] = 1;

    for (int i = 2; i < n; i++) {
        seq[i] = seq[i-1] + seq[i-2];
    }
}

int main() {
    int *array = genera_fibonacci_sbagliato(8);

    printf("%p\n", array);
    printf("%d\n", array[0]);

    int arr[8];
    genera_fibonacci(8, arr);
    printf("%d\n", arr[3]);
}