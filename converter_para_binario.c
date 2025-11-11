#include <stdio.h>
#include <string.h>
#include "funcoes.h"

// Converte um número inteiro para sua representação em binário (como string)
void converter_para_binario(int numero, char *resultado) {
    if (resultado == NULL) return;
    resultado[0] = '\0'; // Garante que o resultado começa vazio

    // Caso especial: número 0
    if (numero == 0) {
        strcpy(resultado, "0");
        return;
    }

    char temp[TAM_STR];
    int i = 0;
    int negativo = 0;
    unsigned int valor;

    // Trata números negativos (armazena o sinal)
    if (numero < 0) {
        negativo = 1;
        valor = (unsigned int)(-numero);
    } else {
        valor = (unsigned int)numero;
    }

    // Constrói o binário de trás pra frente
    while (valor > 0 && i < TAM_STR - 1) {
        temp[i++] = (valor % 2) + '0'; // adiciona '0' ou '1'
        valor /= 2;
    }
    temp[i] = '\0';

    // Inverte a string (porque os bits foram gerados ao contrário)
    int len = strlen(temp);
    int pos = 0;
    if (negativo) resultado[pos++] = '-'; // adiciona sinal se for negativo
    for (int j = len - 1; j >= 0; j--) {
        resultado[pos++] = temp[j];
    }
    resultado[pos] = '\0';
}
