#include <stdio.h>
#include <locale.h>
#define c 5

// Função para a Parte A: Consultar Distância entre Duas Cidades
void consultar_distancia(int distancias[c][c]) {
    int c1, c2;

    while (1) {
        printf("Informe o código da cidade 1 (1 a 5 ou 0 para sair): ");
        scanf("%d", &c1);
        printf("Informe o código da cidade 2 (1 a 5 ou 0 para sair): ");
        scanf("%d", &c2);

        if (c1 == 0 || c2 == 0) {
            break; 
        }

        if (c1 < 1 || c1 > c || c2 < 1 || c2 > c) {
            printf("Cidades inválidas! Tente novamente.\n");
        } else {
            printf("A distância entre a cidade %d e a cidade %d é: %d km\n", c1, c2, distancias[c1 - 1][c2 - 1]);
        }
    }
}

// Função para a Parte B: Imprimir Tabela de Distâncias Sem Repetições
void imprimir_t_distancias(int distancias[c][c]) {
    printf("A tabela de distâncias entre cidades:\n");
    for (int i = 0; i < c; i++) {
        for (int j = i + 1; j < c; j++) {
            printf("A distância entre cidade %d e cidade %d: %d km\n", i + 1, j + 1, distancias[i][j]);
        }
    }
}

// Função para a Parte C: Calcular o Total Percorrido em um Percurso Específico
void calcular_t_percorrido(int distancias[c][c]) {
    int p[] = {1, 2, 3, 2, 5, 1, 4}; 
    int total = 0;

    printf("O percurso é: ");
    for (int i = 0; i < sizeof(p) / sizeof(p[0]) - 1; i++) {
        printf("%d -> ", p[i]);
        total += distancias[p[i] - 1][p[i + 1] - 1];
    }
    printf("%d\n", p[sizeof(p) / sizeof(p[0]) - 1]); 
    printf("O total percorrido é: %d km\n", total);
}

int main() {
    setlocale(LC_ALL, "Portuguese");

    int distancias[c][c] = {
        {0, 15, 30, 5, 12},
        {15, 0, 10, 17, 28},
        {30, 10, 0, 3, 11},
        {5, 17, 3, 0, 80},
        {12, 28, 11, 80, 0}
    };

    // Chamar as funções
    consultar_distancia(distancias);
    imprimir_t_distancias(distancias);
    calcular_t_percorrido(distancias);

    return 0;
}

