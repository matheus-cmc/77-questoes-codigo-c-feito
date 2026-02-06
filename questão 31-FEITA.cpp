#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int calcular_duracao(int h_inicio, int m_inicio, int h_fim, int m_fim) {
    
    int total_i = h_inicio * 60 + m_inicio;
    int total_f = h_fim * 60 + m_fim;

    
    if (total_f < total_i) {
        total_f += 24 * 60; 
    }

    
    return total_f - total_i;
    
}
 main() {
 	
    setlocale(LC_ALL, "Portuguese");
    
     int h_inicio, m_inicio, h_fim, m_fim, duracao;

    printf("Informe a hora de inicio (Hora(espaço)Minuto): ");
    scanf("%d %d", &h_inicio, &m_inicio);

    printf("Informe a hora de término (Hora(espaço)Minuto): ");
    scanf("%d %d", &h_fim, &m_fim);

    duracao = calcular_duracao(h_inicio, m_inicio, h_fim, m_fim);
    printf("A duração do jogo é de %d minutos.\n", duracao);

    return 0;
    
}
