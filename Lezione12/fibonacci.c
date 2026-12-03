int fibonacci(int n) {
    // Casi Base
    if (n == 0) return 0;
    if (n == 1) return 1;

    // Passo Ricorsivo (Doppia chiamata)
    return fibonacci(n - 1) + fibonacci(n - 2);
}

// Funzione ausiliaria ottimizzata per la ricorsione di coda
long long fib_tail(int n, long long a, long long b) {
    if (n == 0) return a;
    if (n == 1) return b;
    return fib_tail(n - 1, b, a + b); // Nessuna operazione rimasta dopo la chiamata
}

long long fibonacci_efficiente(int n) {
    return fib_tail(n, 0, 1);
}

// n | a | b |
// 3 | 0 | 1 |
// 2 | 1 | 1 |
// 1 -> 1

int main() {
  fibonacci(70);
}