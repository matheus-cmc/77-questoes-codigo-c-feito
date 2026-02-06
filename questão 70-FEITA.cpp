#include <stdio.h>
#include <string.h>
#include <locale.h>
#define MAX_NOMES 100  
#define MAX_TAMANHO_NOME 100   

void b_s(char n[][MAX_TAMANHO_NOME], int a) {
    char t[MAX_TAMANHO_NOME];
    for (int i = 0; i < a - 1; i++) {
        for (int j = 0; j < a - 1 - i; j++) {
            if (strcmp(n[j], n[j + 1]) > 0) {
                strcpy(t, n[j]);
                strcpy(n[j], n[j + 1]);
                strcpy(n[j + 1], t);
            }
        }
    }
}

int main() {
   
    setlocale(LC_ALL, "Portuguese");

    int a;
    printf("Informe o número de nomes: ");
    scanf("%d", &a);
    
   
    getchar();
    
    char nomes[a][MAX_TAMANHO_NOME];

    printf("Informe os nomes:\n");
    for (int i = 0; i < a; i++) {
        printf("Nome %d: ", i + 1);
        fgets(nomes[i], MAX_TAMANHO_NOME, stdin);
        nomes[i][strcspn(nomes[i], "\n")] = '\0';  
    }

    b_s(nomes, a);

    printf("\nA lista de nomes ordenados é:\n");
    for (int i = 0; i < a; i++) {
        printf("%s\n", nomes[i]);
    }

    return 0;
}


