#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

int main() {
	
	setlocale(LC_ALL,"Portuguese");
	
    int numeroSorteado, tentativa, tentativas = 0;


    srand(time(0));
    numeroSorteado = rand() % 101; 

    printf("Tente adivinhar o número sorteado (entre 0 e 100).\n");

    do {
        printf("Informe sua tentativa: ");
        scanf("%d", &tentativa);
        tentativas++;

        if (tentativa > numeroSorteado) {
            printf("O número sorteado é menor.\n");
        } else if (tentativa < numeroSorteado) {
            printf("O número sorteado é maior.\n");
        } else {
            printf("Parabéns! Você acertou em %d tentativas.\n", tentativas);
        }
    } while (tentativa != numeroSorteado);

    return 0;
}

