#include<stdio.h>

void stampa(int x[5]) {
    for(int i=0; i<5; i++) {
        printf("%d ", x[i]);
    }
    printf("\n");
}

void stampa_double(double x[3]) {
    for(int i=0; i<3; i++) {
        printf("%.2f ", x[i]);
    }
    printf("\n");
}

int main(void) {
    FILE *f1 = fopen("array.bin","rb");
    
    int x[5];
    double y[3];

    fread(x, sizeof(x[0]), 5, f1); 
    fread(y, sizeof(y[0]), 3, f1); 

    stampa(x);
    stampa_double(y);
    
    fclose(f1);
}