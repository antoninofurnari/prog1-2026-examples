#include<stdio.h>

int main() {
    FILE *f1 = fopen("array.bin","rb");

    int x;
    int i = 1;

    fseek(f1, sizeof(x)*i ,SEEK_SET);
    fread(&x, sizeof(x), 1, f1);

    int j = 2;
    long offset = sizeof(int)*5 + sizeof(double)*j;
    double y;

    fseek(f1, offset ,SEEK_SET);
    fread(&y, sizeof(y), 1, f1);

    printf("%d %.2f",x,y);

}