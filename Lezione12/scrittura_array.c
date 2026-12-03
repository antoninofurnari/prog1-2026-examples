#include<stdio.h>

int main(void) {
    FILE *f1 = fopen("array.bin","wb");
    FILE *f2 = fopen("array.txt","w");

    int x[5] = {12,66,222,-1,125};
    double y[3] = {3.2, 4.4, -1.19};

    for(int i=0; i<5; i++) {
        fprintf(f2, "%d\n", x[i]);
    }
    
    fwrite(x, sizeof(x[0]), 5, f1); //20
    fwrite(y, sizeof(y[0]), 3, f1); // 24
    //int ret = fseek(f1, 0, SEEK_SET);
    //fwrite(x, sizeof(x[0]), 5, f1);

    fclose(f1);
    fclose(f2);
}