#include <stdio.h>
#include <string.h>
#include <locale.h>

int troca(char *str) {
    int cont = 0;
    
    for (int i = 0; str[i] != '\0'; i++) {
        
        if (str[i] == ' ') {
            str[i] = '-';
            cont++; 
        }
    }
    
    return cont;  
}

int main() {
	
	 setlocale(LC_ALL, "Portuguese"); 
	 
    char frase[1000]; 

    printf("Informe uma frase: ");
    fgets(frase, sizeof(frase), stdin);  // Ler a frase com espaços
    
    
    frase[strcspn(frase, "\n")] = '\0';

    
    int substituicoes = troca(frase);

    printf("A frase modificada: %s\n", frase);
    printf("O número de substituições: %d\n", substituicoes);

    return 0;
}

