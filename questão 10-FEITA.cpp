#include<stdio.h>
#include<locale.h>
#include <math.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int n, i, primo = 1;

 
    printf("Digite um número inteiro: ");
    scanf("%d", &n);

  
    if (n < 2) {
        printf("%d não é um número primo.\n", n);
        return 0;
    }

    for (i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {
            primo = 0; 
            break;
        }
    }

    
    if (primo)
        printf("O número %d é um número primo.\n", n);
    else
        printf("O número %d não é um número primo.\n", n);

    return 0;
}
