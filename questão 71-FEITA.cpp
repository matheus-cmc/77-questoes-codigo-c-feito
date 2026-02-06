#include<stdio.h>
#include<string.h>
#include<locale.h>


void c_de_cesar(char *m, int d) {
    int i;
    for (i = 0; m[i] != '\0'; i++) {
        if ((m[i] >= 'a' && m[i] <= 'z') || (m[i] >= 'A' && m[i] <= 'Z')) {
            char b = (m[i] >= 'a') ? 'a' : 'A';  
            m[i] = (m[i] - b + d) % 26 + b;  
        }
    }
}


void i_string(char *p) {
    int inicio = 0;
    int f = strlen(p) - 1;
    while (inicio < f) {
       
        char t = p[inicio];
        p[inicio] = p[f];
        p[f] = t;
        inicio++;
        f--;
    }
}

int main() {
    setlocale(LC_ALL, "Portuguese");

    char m[100];  
    int d;

 
    printf("Informe a mensagem: ");
    fgets(m, sizeof(m), stdin);  
    m[strcspn(m, "\n")] = '\0';  

   
    printf("Informe o deslocamento para o código de César: ");
    scanf("%d", &d);

   
    i_string(m);


    c_de_cesar(m, d);

    
    printf("A mensagem cifrada e invertida: %s\n", m);

    return 0;
}

