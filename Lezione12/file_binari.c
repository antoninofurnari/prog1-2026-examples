#include<stdio.h>

int main(void) {
    FILE *f1 = fopen("file.bin","wb");
    FILE *f2 = fopen("file.txt","w");

    int x = 25123;

    fprintf(f2, "%d", x);

    fwrite(&x, sizeof(x), 1, f1);

    fclose(f1);
    fclose(f2);
}