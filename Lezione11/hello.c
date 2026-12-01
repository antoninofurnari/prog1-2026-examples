#include<stdio.h>
#include<string.h>

int main(int argc, char* argv[]) {
    printf("Hai inserito %d argomenti.\n", argc);
    /*for(int i=0; i<argc; i++) {
        printf("Argomento %d: %s\n", i, argv[i]);
    }*/

    if(argc<2) {
        printf("Uso:\n");
        printf("   %s lingua\n", argv[0]);
        printf("   lingue suportate: italiano, inglese\n");
        return -1;
    }


    if(strcmp(argv[1], "italiano")==0) {
        printf("Ciao mondo!\n");
    } else if(strcmp(argv[1], "inglese")==0) {
        printf("Hello world!\n");
    } else {
        printf("Lingua non supportata\n");
        return -1;
    }
     
}