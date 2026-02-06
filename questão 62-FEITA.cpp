#include <stdio.h>
#include <stdlib.h>
#include<locale.h>
#define T 20


int realizar_operacao(int n1, int n2, char op) {
    switch (op) {
        case '+':
            return n1 + n2;
        case '-':
            return n1 - n2;
        case '*':
            return n1 * n2;
        case '/':
            if (n2 != 0) {
                return n1 / n2;  
            } else {
                printf("Erro: Divisão por zero! A operação será ignorada.\n");
                return 0;  
            }
        default:
            printf("Operação inválida: %c\n", op);
            return 0;  
    }
}

int main() {
	
	setlocale(LC_ALL,"Portuguese");
	
    int v1[T], v2[T], res[T];
    char operacoes[T];

    printf("Informe os elementos do primeiro vetor (20 números inteiros no total):\n");
    for (int i = 0; i < T; i++) {
        printf("O elemento %d é: ", i + 1);
        scanf("%d", &v1[i]);
    }

  
    printf("Informe os elementos do segundo vetor (20 números inteiros no total):\n");
    for (int i = 0; i < T; i++) {
        printf("O elemento %d é: ", i + 1);
        scanf("%d", &v2[i]);
    }

    printf("Informe as operações (20 caracteres: '+', '-', '*', '/'): \n");
    for (int i = 0; i < T; i++) {
        printf("Operação %d: ", i + 1);
        scanf(" %c", &operacoes[i]);  
    }

    
    for (int i = 0; i < T; i++) {
        res[i] = realizar_operacao(v1[i], v2[i], operacoes[i]);
    }

    
    printf("\nO resultado das operações é:\n");
    for (int i = 0; i < T; i++) {
        printf("O resultado da operação é %d: %d\n", i + 1, res[i]);
    }

    return 0;
}

