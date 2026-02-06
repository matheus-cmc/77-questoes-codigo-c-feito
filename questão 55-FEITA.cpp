#include <stdio.h>
#include<locale.h>
#define NOTAS 3


int S(float n[], float e) {
    float m = 0.0;

    for (int i = 0; i < NOTAS; i++) {
        m += n[i];
    }
    m /= NOTAS;

   
    if (m >= 7.0) {
        return 3; 
    } else if (m >= 5.0 && m < 7.0) {
        if (e == -1) {
            return 0; 
        } else if (e >= 5.0) {
            return 2; 
        } else {
            return 1; 
        }
    } else {
        return 0;
    }
}

int main() {
	
		setlocale(LC_ALL,"Portuguese");
		
    float n[NOTAS];
    float e;
    int op;

    
    printf("Informe as 3 notas parciais do aluno:\n");
    for (int i = 0; i < NOTAS; i++) {
        printf("A nota %d: ", i + 1);
        scanf("%f", &n[i]);
    }

    
    printf("Informe a nota do exame (-1 se não fez): ");
    scanf("%f", &e);

    int res = S(n, e);

    
    switch (op) {
        case 0:
            printf("O aluno está reprovado direto.\n");
            break;
        case 1:
            printf("O aluno está reprovado em exame.\n");
            break;
        case 2:
            printf("O aluno está aprovado em exame.\n");
            break;
        case 3:
            printf("O aluno está aprovado direto.\n");
            break;
        default:
            printf("Erro na avaliação da situação do aluno.\n");
            break;
    }

    return 0;
}

