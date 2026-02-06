#include <stdio.h>
#include <locale.h>
#define C 20

int main() {
	
    setlocale(LC_ALL, "Portuguese");

    int idade[C];
    char op[C]; 
    int count_otimo = 0;
    int count_bom = 0;
	int count_regular = 0;
    int count_ruim = 0;
    int count_pessimo = 0;
    int soma_idade_ruim = 0;
    int maior_idade_otimo = 0;
    int maior_idade_ruim=0;
	soma_idade_ruim = 0;
    

    for (int i = 0; i < C; i++) {
        printf("Informe a idade do espectador %d: ", i + 1);
        scanf("%d", &idade[i]);

        printf("Qual é a sua opinião ?(O - ótimo, B - bom, R - regular, U - ruim, P - péssimo): ");
        scanf(" %c", &op[i]); 

        
        switch (op[i]) {
            case 'O':
                count_otimo++;
                if (idade[i] > maior_idade_otimo) {
                    maior_idade_otimo = idade[i];
                }
                break;
            case 'B':
                count_bom++;
                break;
            case 'R':
                count_regular++;
                break;
            case 'U':
                count_ruim++;
                soma_idade_ruim += idade[i];
                if (idade[i] > maior_idade_ruim) {
                    maior_idade_ruim = idade[i];
                }
                break;
            case 'P':
                count_pessimo++;
                if (idade[i] > maior_idade_ruim) {
                    maior_idade_ruim = idade[i];
                }
                break;
            default:
                printf("Opinião inválida!\n");
                i--; // Para repetir a entrada
                break;
        }
    }

    
    double percentual_bom_regular = 0;
    if (count_bom + count_regular > 0) {
        percentual_bom_regular = ((double)(count_bom - count_regular) / (count_bom + count_regular)) * 100;
    }

    double media_idade_ruim = (count_ruim > 0) ? (double)soma_idade_ruim / count_ruim : 0;

    double percentual_pessimo = (count_pessimo > 0) ? ((double)count_pessimo / C) * 100 : 0;

    int diferenca_idade = maior_idade_otimo - maior_idade_ruim;

    // Exibindo resultados
    printf("A quantidade de respostas ótimo: %d\n", count_otimo);
    printf("A diferença percentual entre respostas bom e regular: %.2f%%\n", percentual_bom_regular);
    printf("A Média de idade das pessoas que responderam ruim: %.2f\n", media_idade_ruim);
    printf("A porcentagem de respostas péssimo: %.2f%%\n", percentual_pessimo);
    printf("A maior idade que utilizou a opção péssimo: %d\n", maior_idade_ruim);
    printf("A diferença de idade entre a maior idade que respondeu ótimo e a maior idade que respondeu ruim: %d anos\n", diferenca_idade);

    return 0;
}

