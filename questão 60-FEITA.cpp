#include <stdio.h>
#include <string.h>
#include <locale.h>


int is_vogal(char c) {
    
    c = (c >= 'A' && c <= 'Z') ? c + 32 : c; 
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}


void contar_ditongos_hiatos(const char* str, int* ditongos, int* hiatos) {
    *ditongos = 0;
    *hiatos = 0;
    
    for (int i = 0; i < strlen(str) - 1; i++) {
        if (is_vogal(str[i]) && is_vogal(str[i+1])) {
          
            if ((str[i] == 'a' && str[i+1] == 'i') || (str[i] == 'i' && str[i+1] == 'a') ||
                (str[i] == 'e' && str[i+1] == 'i') || (str[i] == 'i' && str[i+1] == 'e') ||
                (str[i] == 'o' && str[i+1] == 'u') || (str[i] == 'u' && str[i+1] == 'o')) {
                (*ditongos)++;
            }
           
            else {
                (*hiatos)++;
            }
        }
    }
}


int contar_duplas_repetidas(const char* str) {
    int count = 0;
    for (int i = 0; i < strlen(str) - 1; i++) {
        if (str[i] == str[i+1]) {
            count++;
        }
    }
    return count;
}

int main() {
	
	setlocale(LC_ALL, "Portuguese");
	
    char str[101];  
    

    printf("Informe uma string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';  
    
    int ditongos, hiatos;
    contar_ditongos_hiatos(str, &ditongos, &hiatos);
    int duplas_repetidas = contar_duplas_repetidas(str);
    
    // Exibir os resultados
    printf("A quantidade de ditongos: %d\n", ditongos);
    printf("A quantidade de hiatos: %d\n", hiatos);
    printf("A quantidade de duplas de letras repetidas: %d\n", duplas_repetidas);
    
    return 0;
}

