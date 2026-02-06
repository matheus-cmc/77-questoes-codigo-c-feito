#include <stdio.h>
#include <string.h>
#include <locale.h>

int e_preposicao(const char* palavra) {
    return strcmp(palavra, "do") == 0 || strcmp(palavra, "da") == 0 || strcmp(palavra, "de") == 0 ||
           strcmp(palavra, "dos") == 0 || strcmp(palavra, "das") == 0 || strcmp(palavra, "ao") == 0 ||
           strcmp(palavra, "aos") == 0 || strcmp(palavra, "na") == 0 || strcmp(palavra, "nas") == 0 ||
           strcmp(palavra, "em") == 0 || strcmp(palavra, "nos") == 0 || strcmp(palavra, "pela") == 0 ||
           strcmp(palavra, "pelos") == 0 || strcmp(palavra, "para") == 0 || strcmp(palavra, "pelo") == 0 ||
           strcmp(palavra, "com") == 0;
}

char maiuscula(char c) {
    if (c >= 'a' && c <= 'z') {
        return c - 'a' + 'A';
    }
    return c;
}

int main() {
    setlocale(LC_ALL, "Portuguese");

    char n_completo[100];  
    char abreviatura[100] = "";  
    char palavra[50];  
    int j = 0;  

    printf("Informe o nome completo: ");
    fgets(n_completo, sizeof(n_completo), stdin);  
    
    // Remove o caractere '\n' adicionado pelo fgets
    n_completo[strcspn(n_completo, "\n")] = '\0';

    int i = 0;
    while (i <= strlen(n_completo)) {
        if (n_completo[i] == ' ' || n_completo[i] == '\0') {
            palavra[j] = '\0';  // Finaliza a palavra

            if (!e_preposicao(palavra) && j > 0) { 
                // Se não for preposição, adiciona a inicial à abreviatura
                char inicial = maiuscula(palavra[0]);
                strncat(abreviatura, &inicial, 1);  // Adiciona a inicial em maiúscula
                strncat(abreviatura, ".", 1);  // Adiciona o ponto
            }

            j = 0;  // Reseta o índice da palavra
        } else {
            palavra[j++] = n_completo[i];  // Adiciona o caractere à palavra
        }
        i++;
    }

    // Remove o último ponto extra da abreviatura
    if (strlen(abreviatura) > 0 && abreviatura[strlen(abreviatura) - 1] == '.') {
        abreviatura[strlen(abreviatura) - 1] = '\0';
    }

    // Exibe a abreviatura
    printf("Abreviatura: %s\n", abreviatura);

    return 0;
}

