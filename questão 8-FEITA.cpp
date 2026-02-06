#include<stdio.h>
#include<locale.h>

int main() {
    
    long long int t1 = 0, t2 = 1, proximo;
    int i;
    
    setlocale(LC_ALL,"Portuguese");

    printf("Série de Fibonacci:\n");
    printf("Termo 1: %lld\n", t1);
    printf("Termo 2: %lld\n", t2);

    for (i = 3; i <= 100; i++) {
        proximo = t1 + t2; 
        printf("Termo %d: %lld\n", i, proximo);

        t1 = t2;
        t2 = proximo;
    }

    return 0;
}


