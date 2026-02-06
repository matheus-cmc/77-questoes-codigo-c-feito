#include <stdio.h>
#include <string.h>
#include <locale.h>

int main() {
	
	setlocale(LC_ALL, "Portuguese");
	
    char nome[100], endereco[100], telefone[100];
    char concatenado[300];  
    int count_letras = 0, count_digitos = 0;
    
    
    printf("Informe o nome: ");
    fgets(nome, sizeof(nome), stdin);
    nome[strcspn(nome, "\n")] = '\0'; 
    
    printf("Informe o endereço: ");
    fgets(endereco, sizeof(endereco), stdin);
    endereco[strcspn(endereco, "\n")] = '\0';  
    
    printf("Informe o telefone: ");
    fgets(telefone, sizeof(telefone), stdin);
    telefone[strcspn(telefone, "\n")] = '\0';  

    strcpy(concatenado, nome);         
    strcat(concatenado, " ");          
    strcat(concatenado, endereco);     
    strcat(concatenado, " ");          
    strcat(concatenado, telefone);     


    for (int i = 0; i < strlen(concatenado); i++) {
  
        if ((concatenado[i] >= 'A' && concatenado[i] <= 'Z') || (concatenado[i] >= 'a' && concatenado[i] <= 'z')) {
            count_letras++;
        }
    
        else if (concatenado[i] >= '0' && concatenado[i] <= '9') {
            count_digitos++;
        }
    }

     
    printf("Quantidade de letras pertencentes ao alfabeto = %d.\n", count_letras);
    printf("Quantidade de dígitos numéricos = %d.\n", count_digitos);

    return 0;
}

