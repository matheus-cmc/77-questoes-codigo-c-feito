#include <stdio.h>
#include <string.h>
#include<locale.h>

int main() {
	
	setlocale(LC_ALL,"Portuguese");
	
    char a[21];  
    
  
    printf("Informe uma string de no máximo 20 caracteres: ");
    fgets(a, sizeof(a), stdin);  
    a[strcspn(a, "\n")] = '\0';
    
    int len = strlen(a); 
    printf("A string invertida: ");
    
    
    for (int i = len - 1; i >= 0; i--) {
        printf("%c", a[i]);
    }
    
    printf("\n");
    
    return 0;
}

