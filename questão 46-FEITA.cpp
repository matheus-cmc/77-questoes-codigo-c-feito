#include <stdio.h>
#include<locale.h>

void ler_valores(int v[], int t) {
    for (int i = 0; i < t; i++) {
        printf("Informe o valor %d: ", i + 1);
        scanf("%d", &v[i]);
    }
}

void listar_v(int v[], int t ){
    printf("O vetor é:\n");
    for (int i = 0; i < t; i++) {
        printf(" A posição é %d: %d\n", i, v[i]);
    }
}

int pesquisar_v(int v[], int t, int v_pesquisado) {
    for (int i = 0; i < t; i++) {
        if (v[i] == v_pesquisado) {
            return i; 
        }
    }
    return -1; 
}

void transformar_v(int v[], int t) {
    int novo_v[t]; 
    novo_v[0] = v[0];

    for (int i = 1; i < t; i++) {
        novo_v[i] = novo_v[i - 1] + v[i];
    }

    for (int i = 0; i < t; i++) {
        v[i] = novo_v[i];
    }
}

int main() {
	
	setlocale(LC_ALL,"Portuguese");
	
    const int t = 7;
    int v[t];

    ler_valores(v, t);
    listar_v(v, t);

    int valor_p_pesquisar;
    printf("Informe um valor para pesquisar: ");
    scanf("%d", &valor_p_pesquisar);

    int p = pesquisar_v(v, t, valor_p_pesquisar);
    if (p != -1) {
        printf("O valor %d está na posição %d.\n", valor_p_pesquisar, p);
    } else {
        printf("O valor %d não está presente no vetor.\n", valor_p_pesquisar);
    }

    transformar_v(v, t);
    printf("Vetor após transformação:\n");
    listar_v(v, t);

    return 0;
}

