#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

void g_sequencias(int gols_A, int gols_B, char *seq, int pos) {
    if (gols_A == 0 && gols_B == 0) {
        seq[pos] = '\0';  
        printf("%s\n", seq);
        return;
    }

    if (gols_A > 0) {
        seq[pos] = 'A';
        g_sequencias(gols_A - 1, gols_B, seq, pos + 1);
    }

    if (gols_B > 0) {
        seq[pos] = 'B';
        g_sequencias(gols_A, gols_B - 1, seq, pos + 1);
    }
}

int main() {
	
	setlocale(LC_ALL,"Portuguese");
	
    int m, n;

    printf("Informe o número de gols da equipe A: ");
    scanf("%d", &m);
    printf("Informe o número de gols da equipe B: ");
    scanf("%d", &n);

    char sequencia[m + n + 1];  

    g_sequencias(m, n, sequencia, 0);

    return 0;
}

