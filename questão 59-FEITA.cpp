#include <stdio.h>
#include <string.h>
#include <locale.h>


int contar_ocorrencias(const char* str1, const char* str2) {
    int count = 0;
    const char* temp = str1;
    
    // Enquanto encontrar a substring dentro de str1
    while ((temp = strstr(temp, str2)) != NULL) {
        count++; // Incrementa o contador quando encontra a substring
        temp++;   // Move o ponteiro para a posição seguinte para procurar novamente
    }

    return count;
}

int main() {
	
	setlocale(LC_ALL, "Portuguese");
	
    char str1[101];  
    char str2[101];  

    
    printf("Informe a primeira string (máximo 100 caracteres): ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = '\0';  


    printf("Informe a segunda string (para buscar na primeira): ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = '\0';  

 
    int ocorrencias = contar_ocorrencias(str1, str2);

    
    printf("A segunda string ocorre %d vez(es) na primeira string.\n", ocorrencias);

    return 0;
}

