#include <stdio.h>
#include <string.h>
#include<locale.h>
#define MAX 50


void c_caracteres(char p[]) {
    int cont[256] = {0};  
    
   
    for (int i = 0; i < strlen(p); i++) {
        cont[(unsigned char)p[i]]++;
    }
    
   
    printf("A estatística dos caracteres é:\n");
    for (int i = 0; i < 256; i++) {
        if (cont[i] > 0) {
            printf("'%c' = %d\n", i, cont[i]);
        }
    }
}

int main() {
	
		setlocale(LC_ALL,"Portuguese");
		
    char p[MAX + 1];  
    

    printf("Informe uma string ( no máximo 50 caracteres): ");
    fgets(p, sizeof(p), stdin);
    
  
    p[strcspn(p, "\n")] = '\0';
    

    c_caracteres(p);
    
    return 0;
}

