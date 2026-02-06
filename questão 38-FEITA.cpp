#include <stdio.h>
#include<locale.h>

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
	
    char p[] = "Olá.";
    char dest[20]; 
    int quant = 20; 

    int n_copiados = copiar_char(p, dest, quant);

    printf("Os caracteres copiados são: %s\n", dest);
    printf("Os números de caracteres copiados é : %d\n", n_copiados);

    return 0;
}

