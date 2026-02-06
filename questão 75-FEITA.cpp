#include <stdio.h>
#include <string.h>
#include<locale.h>
#define MAX_N 3
#define MAX_TAMANHO_N 15


struct Pessoa {
    char n[MAX_TAMANHO_N + 1];  
    int idade;
};

int main() {
	
	
		setlocale(LC_ALL,"Portuguese");
		
    struct Pessoa pessoas[MAX_N];  
    int i;

    for (i = 0; i < MAX_N; i++) {
        printf("Informe o nome da pessoa %d (máximo %d caracteres):", i + 1, MAX_TAMANHO_N);
        fgets(pessoas[i].n, sizeof(pessoas[i].n), stdin);
        pessoas[i].n[strcspn(pessoas[i].n, "\n")] = '\0';  

        
        if (strlen(pessoas[i].n) > MAX_TAMANHO_N) {
            printf("Erro: O nome muito longo! O nome deve ter no máximo %d caracteres.\n", MAX_TAMANHO_N);
            return 1;  
        }

        
        printf("Informe a idade de %s: ", pessoas[i].n);
        scanf("%d", &pessoas[i].idade);
        getchar();  
    }

   
    printf("\nA lista de pessoas e suas idades:\n");
    for (i = 0; i < MAX_N; i++) {
        printf("O nome: %s, A idade: %d\n", pessoas[i].n, pessoas[i].idade);
    }

    return 0;
}

