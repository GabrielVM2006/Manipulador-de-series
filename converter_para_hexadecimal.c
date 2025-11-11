#include <stdio.h>
#include <string.h>
#include "funcoes.h"

// Converte um número inteiro para hexadecimal (em letras maiúsculas)
void converter_para_hexadecimal(int numero, char *resultado) {
    if (resultado == NULL) return;
    sprintf(resultado, "%X", numero); // Usa printf para converter em base 16
}
