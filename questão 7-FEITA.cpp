#include<stdio.h>
#include<locale.h>

int main(){
			int	n,p1,p2,soma;
			
			setlocale(LC_ALL,"Portuguese");
			
				
    printf("Números de 4 dígitos que seguem a propriedade do número 3025: \n");

    for (n = 1000; n <= 9999; n++) {
        
        p1 = n/ 100; 
        p2 = n % 100; 
        
        
        soma = p1 + p2;

        
        if (soma * soma == n) {
            printf("%d\n", n);
        }
    }

    return 0;
}
