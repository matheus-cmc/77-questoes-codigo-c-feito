#include <stdio.h>
#include <locale.h>
#include <string.h>

void separar_vogais_consoantes(const char* frase, char* vogais, char* consoantes) {
    int v_ind = 0, c_ind = 0;
    while (*frase != '\0') {
        char c = *frase;
        
        
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U' ||
            c == 'á' || c == 'é' || c == 'í' || c == 'ó' || c == 'ú' ||
            c == 'Á' || c == 'É' || c == 'Í' || c == 'Ó' || c == 'Ú' ||
            c == 'ã' || c == 'õ' || c == 'Ã' || c == 'Õ') {
            vogais[v_ind++] = c;  
        }
       
        else if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
            consoantes[c_ind++] = c;  
        }
        
        frase++;
    }

    vogais[v_ind] = '\0';
    consoantes[c_ind] = '\0';
}

int main() {
    setlocale(LC_ALL, "Portuguese"); 

    char frase[1000];  
    char vogais[1000], consoantes[1000];  

    printf("Informe uma frase: ");
    fgets(frase, sizeof(frase), stdin);  

    frase[strcspn(frase, "\n")] = '\0';

    
    separar_vogais_consoantes(frase, vogais, consoantes);

    // Exibir os resultados
    printf("Vogais: %s\n", vogais);
    printf("Consoantes: %s\n", consoantes);

    return 0;
}

