#include<stdio.h>

int main() {
    FILE *file = fopen("file.txt","r");

    //fprintf(file,"Hello world.\n");

    char line[50];
    fscanf(file, "%s", line);
    //fgets(line,50,file);

    char line2[25];
    fscanf(file, "%s", line2);

    printf("Stringa: %s\n", line);
    printf("Stringa: %s\n", line2);
}