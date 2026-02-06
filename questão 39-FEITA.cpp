#include <stdio.h>
#include <conio.h> 
#include <string.h>
#include<locale.h>
#define MAX 100

int copiar_char(char *src, char *d, int quant) {
    int cont = 0;

  
    while (cont < quant && *(src + cont) != '\0' && *(src + cont) != ' ') {
        *(d + cont) = *(src + cont); 
        cont++;
    }

    *(d + cont) = '\0';

    return cont; 
}

int main() {
	
	setlocale(LC_ALL,"Portuguese");
	
    char f[MAX + 1]; 
    char p[MAX + 1]; 
    int i = 0;

    printf("Informe uma frase (máximo de 30 caracteres, pressione o botão Enter para finalizar):\n");

    
    while (i < MAX) {
        char ch = getch(); 

        if (ch == '\r') { 
            break; 
        }

        f[i++] = ch; 
        printf("%c", ch); 
    }

    f[i] = '\0'; 

    
    char *token = strtok(f, " "); 

    printf("\n As palavras na frase:\n");
    while (token != NULL) {
        printf("%s\n", token); 
        token = strtok(NULL, " "); 
    }

    return 0;
}

