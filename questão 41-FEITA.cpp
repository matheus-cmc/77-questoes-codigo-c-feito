#include <stdio.h>
#include <locale.h>
#include <limits.h>

int verificar_n(int n1, int n2, int *s, int *p) {
    
    if (n1 == n2) {
        *s = n1 + n2;
        *p= n1 * n2;
        
        
        if (*s < n1 || *s < n2) {
            return -1;
        }
        if (*p / n1 != n2) { 
            return -1;
        }
        return 1; 
    } else {
        *s = n1 + n2;
        *p = n1 * n2;

        
        if (*s < n1 || *s < n2) { 
            return -1;
        }
        if (*p / n1 != n2) { 
            return -1;
        }
        return 0; 
    }
}

int main() {
	
    setlocale(LC_ALL, "Portuguese");
    
     int n1, n2;
    int s, p;
    int res;

    
    printf("Informe o primeiro número: ");
    scanf("%d", &n1);
    printf("Informe o segundo número: ");
    scanf("%d", &n2);

    
    res= verificar_n(n1, n2, &s, &p);

    
    if (res == 1) {
        printf("Os números são iguais.\n");
    } else if (res == 0) {
        printf("Os números são diferentes.\n");
    } else {
        printf("A soma ou o produto estouraram a faixa dos inteiros.\n");
    }

    if (res != -1) {
        printf("Soma: %d\n", s);
        printf("Produto: %d\n", p);
    }

    return 0;
}
