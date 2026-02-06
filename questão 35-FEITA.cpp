#include<stdio.h>
#include <stdlib.h>
#include <locale.h>

void t_Hanoi(int n, char o, char d, char aux) {
    if (n == 1) {
        printf("Deve mover disco 1 de %c para %c\n", o, d);
        return;
    }


    t_Hanoi(n - 1, o, aux, d);
    printf("Deve mover disco %d de %c para %c\n", n, o, d);

  
    t_Hanoi(n - 1, aux, d, o);
}

int main() {
	
	setlocale(LC_ALL,"Portuguese");
	
	int discos = 3; 

    printf("A sequência de movimentos para resolver a Torre de Hanói com %d discos é:\n", discos);
    t_Hanoi(discos, 'A', 'C', 'B');

    return 0;
	
	
}

