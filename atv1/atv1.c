#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <locale.h>

#define MAX_SIZE 100

void analisadorLexico(char source[]) {
    printf("Analisador Léxico:\n");
    for (int i = 0; source[i] != '\0'; i++) {
        printf("%c ", source[i]);
    }
    printf("\n");
}

void analisadorSintatico(char source[]) {
    printf("\nAnalisador Sintático (em forma de vetor):\n");
    printf("{ ");
    for (int i = 0; source[i] != '\0'; i++) {
        printf("'%c'", source[i]);
        if(source[i+1] != '\0'){
            printf(", ");
        }
    }
    printf("}\n");
}

int main() {

    setlocale(LC_ALL,"Portuguese");

    FILE *arq;
    char source[MAX_SIZE];
    int index = 0;

    arq = fopen("fonte.txt", "r");
    if (arq == NULL) {
        printf("Erro ao abrir o arquivo.\n");
        return 1;
    }

    // Lendo o arquivo caractere por caractere
    while ((source[index] = fgetc(arq)) != EOF) {
        index++;
    }
    source[index] = '\0';

    fclose(arq);

    analisadorLexico(source);
    analisadorSintatico(source);

    return 0;
}
