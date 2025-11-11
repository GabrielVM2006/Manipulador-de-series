#ifndef FUNCOES_H
#define FUNCOES_H

// Constantes que definem limites de tamanhos usados no programa
#define MAX_NUMEROS 100      // Quantidade máxima de números que podem ser processados
#define TAM_STR 64           // Tamanho máximo de cada string de resultado (ex: binário, hexadecimal)
#define MAX_HISTORICO 50     // Quantidade máxima de processamentos armazenados no histórico

// Estrutura que armazena um processamento completo (uma série de números convertidos)
typedef struct {
    int numeros[MAX_NUMEROS];             // Lista de números originais
    char resultados[MAX_NUMEROS][TAM_STR]; // Resultados convertidos (ex: binário/hex)
    int quantidade;                       // Quantos números foram processados
    char base;                            // Base usada para conversão ('B' = binário, 'H' = hex)
} Processamento;

// Protótipos das funções usadas em vários arquivos
void ordenar(int *vetor, int tamanho);
void converter_para_binario(int numero, char *resultado);
void converter_para_hexadecimal(int numero, char *resultado);
void exibir_serie(const Processamento *proc);
Processamento inserir_e_ordenar();
void adicionar_ao_historico(Processamento proc, Processamento *historico, int *qtd);
void mostrar_historico(Processamento *historico, int qtd);

#endif
