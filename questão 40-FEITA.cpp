#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    int a, b, c, d;
    float e, f, g, h;
    char v[10];
    int x;

 
    void *p = &a;

  
    for (int i = 0; i <= 10; i++) {
        printf("O endereço apontado pelo ponteiro após incremento %d é: %p\n", i, p);

        if (p == &a) {
            printf("O endereço coincide com a variável 'a'.\n");
        }
        if (p == &b) {
            printf("O endereço coincide com a variável 'b'.\n");
        }
        if (p == &c) {
            printf("O endereço coincide com a variável 'c'.\n");
        }
        if (p == &d) {
            printf("O endereço coincide com a variável 'd'.\n");
        }
        if (p == (void*)&e) {
            printf("O endereço coincide com a variável 'e'.\n");
        }
        if (p == (void*)&f) {
            printf("O endereço coincide com a variável 'f'.\n");
        }
        if (p == (void*)&g) {
            printf("O endereço coincide com a variável 'g'.\n");
        }
        if (p == (void*)&h) {
            printf("O endereço coincide com a variável 'h'.\n");
        }
        if (p == (void*)v) { 
            printf("O endereço coincide com o vetor 'v'.\n");
        }
        if (p == &x) {
            printf("O endereço coincide com a variável 'x'.\n");
        }

      
        if (i < 4) {
            p = (int*)p + 1; 
        } else if (i < 8) {
            p = (float*)p + 1; 
        } else if (i == 8) {
            p = (void*)(v + 1); 
        } else {
            p = (void*)&x; 
        }
    }

    return 0;
}


