#include <stdio.h>
#include<stdio.h>
#include<stdlib.h>
#include <locale.h>

int main() {
	
	setlocale(LC_ALL,"Portuguese");
    float valor, soma = 0;
    int contador = 0;

    printf("Informe o valores positivos para calcular a média.\n");
    printf("Informe um valor negativo para encerrar.\n");

    while (1) {
        printf("Informe um valor: ");
        scanf("%f", &valor);

        if (valor < 0) {
            break;
        }

        soma += valor;
        contador++;
    }

    if (contador > 0) {
        float media = soma / contador;
        printf("A média dos valores fornecidos é: %.2f\n", media);
    } else {
        printf("Nenhum valor positivo foi fornecido.\n");
    }

    return 0;
}
