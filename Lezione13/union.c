#include<stdio.h>

typedef union {
    int integer; // 4 byte
    double floating; // 8 byte
    char carattere;
} Number;

int main() {
    Number x;
    
    x.floating = 2.2;
    x.carattere = 'c';
    x.integer = 8;

    printf("sizeof(x): %zu, integer: %d, double: %f\n", sizeof(x), x.integer, x.floating);
}