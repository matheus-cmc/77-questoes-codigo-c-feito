#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int ano_bi(int a) {
   
    return (a % 4 == 0 && a % 100 != 0) || (a % 400 == 0);
}

int dias_no_m(int m, int a) {
  
    if (m < 1 || m > 12) {
        printf("Mês inválido. Por favor, informe um mês entre 1 e 12.\n");
        return -1; 
    }
    
    switch (m) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            return 31; 
        case 4: case 6: case 9: case 11:
            return 30; 
        case 2: 
            if (ano_bi(a)) {
                return 29; 
            } else {
                return 28; 
            }
    }
    
    return 0; 
}

 main() {
 	
    setlocale(LC_ALL, "Portuguese");
    
    int m, a;
    int d = dias_no_m(m, a);
    
    printf("Informe o mês (1 a 12): ");
    scanf("%d", &m);
    
    printf("Informe o ano: ");
    scanf("%d", &a);
    
    
    if (d != -1) {
        printf("O mês %d do ano %d tem %d dias.\n", m, a, d);
    }
    
    return 0;
    
}
