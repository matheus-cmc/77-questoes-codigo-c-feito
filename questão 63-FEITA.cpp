#include <stdio.h>
#include <locale.h>
#include <string.h>

// Função para contar o número de espaços em branco
int espaco(const char *frase) {
    int cont = 0;
    while (*frase != '\0') {  // Percorre a string até o final
        if (*frase == ' ') {   // Verifica se o caractere é um espaço
            cont++;
        }
        frase++;  
    }
    return cont;
}

// Função para contar o número de vogais
int vogais(const char *frase) {
    int cont = 0;
    while (*frase != '\0') {  // Percorre a string até o final
        char c = *frase;

        // Verificando todas as vogais, incluindo as acentuadas e com til
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || 
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U' ||
            c == 'á' || c == 'é' || c == 'í' || c == 'ó' || c == 'ú' || 
            c == 'Á' || c == 'É' || c == 'Í' || c == 'Ó' || c == 'Ú' ||
            c == 'ã' || c == 'õ' || c == 'Ã' || c == 'Õ') {
            cont++;
        }
        frase++;
    }
    return cont;
}

// Função para contar o número de consoantes
int consoantes(const char *frase) {
    int cont = 0;
    while (*frase != '\0') {  // Percorre a string até o final
        char c = *frase;

        // Verifica se é uma letra do alfabeto e não é uma vogal
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
            if (!(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || 
                  c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U' ||
                  c == 'á' || c == 'é' || c == 'í' || c == 'ó' || c == 'ú' || 
                  c == 'Á' || c == 'É' || c == 'Í' || c == 'Ó' || c == 'Ú' ||
                  c == 'ã' || c == 'õ' || c == 'Ã' || c == 'Õ'|| c == 'â' || c == 'ê' || c == 'ô')) {
                cont++;
            }
        }
        frase++;
    }
    return cont;
}

int main() {
    setlocale(LC_ALL, "Portuguese");  // Para garantir o suporte à acentuação
    
    char frase[1000];  // Vetor para armazenar a frase
    
    printf("Informe uma frase: ");
    fgets(frase, sizeof(frase), stdin);  // Usando fgets para ler a entrada com espaços
    
    ''
    // Exibindo os resultados
    printf("O número de espaços em branco: %d\n", espaco(frase));
    printf("O número de vogais: %d\n", vogais(frase));
    printf("O número de consoantes: %d\n", consoantes(frase));

    return 0;
}

