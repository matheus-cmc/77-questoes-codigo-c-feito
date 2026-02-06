#include <stdio.h>
#include <string.h>
#include <locale.h>

void valor_e(int v) {
    char *unidades[] = {"", "um", "dois", "três", "quatro", "cinco", "seis", "sete", "oito", "nove"};
    char *dezena[] = {"", "dez", "vinte", "trinta", "quarenta", "cinquenta", "sessenta", "setenta", "oitenta", "noventa"};
    char *dezenas_e[] = {"dez", "onze", "doze", "treze", "quatorze", "quinze", "dezesseis", "dezessete", "dezoito", "dezenove"};
    char *centenas[] = {"", "cento", "duzentos", "trezentos", "quatrocentos", "quinhentos", "seiscentos", "setecentos", "oitocentos", "novecentos"};
    
    if (v == 0) {
        printf("zero ");
        return;
    }
    
    if (v >= 1000) {
        if (v == 1000) {
            printf("mil ");
        } else {
            printf("%s mil ", centenas[v / 1000]);
        }
        v %= 1000;
    }
    
    if (v >= 100) {
        printf("%s ", centenas[v / 100]);
        v %= 100;
    }
    
    if (v >= 20) {
        printf("%s ", dezena[v / 10]);
        v %= 10;
    }
    
    if (v >= 10) {
        printf("%s ", dezenas_e[v - 10]);
        return;
    }
    
    if (v > 0) {
        printf("%s ", unidades[v]);
    }
}

void i_cheque(double v) {
    int inteiro = (int)v;  
    int centavos = (int)((v - inteiro) * 100);  

    
    printf("O valor numérico do cheque: R$ %.2f\n", v);

    // Exibir o valor por extenso
    printf("Valor por extenso: ");
    valor_e(inteiro);
    if (centavos > 0) {
        printf("e ");
        valor_e(centavos);
        printf("centavos\n");
    } else {
        printf("reais\n");
    }

   
    printf("O valor preenchido no cheque é: R$ %.2f ", v);
    for (int i = 0; i < 6 - snprintf(NULL, 0, "%.2f", v); i++) {
        printf("*");
    }
    printf("\n");
}

int main() {
	
	 setlocale(LC_ALL, "Portuguese");
	 
    double v;

    printf("Digite o valor do cheque (max R$ 10.000,00): ");
    scanf("%lf", &v);

    if (v <= 10000.00) {
        i_cheque(v);
    } else {
        printf("O valor excede o limite de R$ 10.000,00.\n");
    }

    return 0;
}

