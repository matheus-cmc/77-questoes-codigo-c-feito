#include <stdio.h>
#include <string.h>
#include<locale.h>

void r_caractere(char* a, char caractere) {
    int i, j = 0;
    int n = strlen(a);
    
    
    for (i = 0; i < n; i++) {
        if (a[i] != caractere) {
            a[j++] = a[i];  
        }
    }
    a[j] = '\0';  
}

int main() {
	
	setlocale(LC_ALL,"Portuguese");
	
    char p[21]; 
    char caractere;
    
    
    printf("Informe uma string (máx. 20 caracteres): ");
    fgets(p, sizeof(p), stdin);
    
    
    p[strcspn(p, "\n")] = '\0';
    

    if (strlen(p) > 20) {
        printf("A string deve ter no máximo 20 caracteres.\n");
        return 1;  
    }
    
    
    printf("Informe o caractere a ser removido: ");
    scanf("%c", &caractere);
    

    r_caractere(p, caractere);
    printf("O resultado: %s\n", p);
    
    return 0;
}

