#include <stdio.h>
#include "funcoes.h"

// Adiciona um processamento concluído ao histórico
void adicionar_ao_historico(Processamento proc, Processamento *historico, int *qtd) {
    if (proc.quantidade > 0 && *qtd < MAX_HISTORICO) {
        historico[*qtd] = proc; // copia toda a struct
        (*qtd)++;               // incrementa a contagem do histórico
    }
}

// Mostra todos os processamentos já realizados
void mostrar_historico(Processamento *historico, int qtd) {
    if (qtd == 0) {
        printf("\nNenhum historico registrado.\n");
        return;
    }

    printf("\n=== Historico de Processamentos ===\n");
    for (int i = 0; i < qtd; i++) {
        printf("Processamento %d:\n", i + 1);
        exibir_serie(&historico[i]); // mostra os números e resultados de cada processamento
        printf("\n");
    }
}

// Exibe os números e resultados de uma série (binário ou hex)
void exibir_serie(const Processamento *proc) {
    if (proc->quantidade == 0) return;
    printf("\nSerie convertida (%c):\n", proc->base); // mostra qual base foi usada
    for (int i = 0; i < proc->quantidade; i++) {
        printf("%d -> %s\n", proc->numeros[i], proc->resultados[i]);
    }
}

