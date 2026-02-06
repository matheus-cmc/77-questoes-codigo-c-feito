#include <stdio.h>
#include <ctype.h>
#include <string.h>.h
#include<locale>


int c_palavras(const char *linha) {
    int palavras = 0;
    int em_palavra = 0;  

    for (int i = 0; linha[i] != '\0'; i++) {
        if (isspace(linha[i])) {  
            em_palavra = 0;  
        } else {
            if (em_palavra == 0) {
                palavras++;  
            }
            em_palavra = 1;  
        }
    }
    return palavras;
}


int linha_em_branco(const char *linha) {
    for (int i = 0; linha[i] != '\0'; i++) {
        if (!isspace(linha[i])) {
            return 0;  
        }
    }
    return 1;  // A linha é em branco
}

// Função para contar o número de letras em uma linha
int c_letras(const char *linha) {
    int letras = 0;
    for (int i = 0; linha[i] != '\0'; i++) {
        if (isalpha(linha[i])) {  // Se for uma letra (maiúscula ou minúscula)
            letras++;
        }
    }
    return letras;
}

int main() {
	
	 setlocale(LC_ALL, "Portuguese"); 
	 
    char linha[1000];
    int total_linhas = 0, total_palavras = 0, total_letras = 0, linhas_em_branco = 0;

    printf("Informe o texto. Para finalizar, use Ctrl-D (Linux/macOS) ou Ctrl-Z (Windows).\n");
    while (fgets(linha, sizeof(linha), stdin)) {
        total_linhas++; 

        // Conta as palavras na linha
        total_palavras += c_palavras(linha);

       
        total_letras += c_letras(linha);

        
        if (linha_em_branco(linha)) {
            linhas_em_branco++;
        }
    }

    // Exibe os resultados
    printf("\n A estatísticas do texto:\n");
    printf("O número total de linhas: %d\n", total_linhas);
    printf("O número de linhas em branco: %d\n", linhas_em_branco);
    printf("O número total de palavras: %d\n", total_palavras);
    printf("O número total de letras: %d\n", total_letras);

    return 0;
}

