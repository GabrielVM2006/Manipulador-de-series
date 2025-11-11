#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "funcoes.h"

// função que ordena o vetor de inteiros em ordem crescente
void ordenar(int *vetor, int tamanho) {
    for (int i = 0; i < tamanho - 1; i++) {
        for (int j = i + 1; j < tamanho; j++) {
            if (vetor[i] > vetor[j]) { // troca os valores se estiverem fora de ordem
                int temp = vetor[i];
                vetor[i] = vetor[j];
                vetor[j] = temp;
            }
        }
    }
}

// função principal que lida com a entrada, ordenação e conversão dos números
Processamento inserir_e_ordenar() {
    Processamento proc; // estrutura que guarda os dados do processamento
    char escolha[8]; // buffer para entradas curtas (como 'S' ou 'B')
    int i;

    proc.quantidade = 0; // inicializa com zero
    proc.base = '\0'; // base de conversão ainda não escolhida

    printf("\nDigite a quantidade de numeros que deseja inserir (ou 'S' para sair): ");
    if (scanf(" %7s", escolha) != 1) { // leitura segura
        int c; while ((c = getchar()) != '\n' && c != EOF) {} // limpa buffer
        return proc;
    }

    if (escolha[0] == 'S' || escolha[0] == 's') { // permite sair sem processar
        printf("Saindo para o menu principal...\n");
        return proc;
    }

    proc.quantidade = atoi(escolha); // converte entrada para número inteiro
    if (proc.quantidade <= 0 || proc.quantidade > MAX_NUMEROS) { // valida faixa
        printf("Quantidade invalida!\n");
        proc.quantidade = 0;
        return proc;
    }

    // loop para ler os números do usuário
    for (i = 0; i < proc.quantidade; i++) {
        printf("Digite o %d%c numero: ", i + 1, 248); // 248 é o símbolo º
        while (scanf(" %d", &proc.numeros[i]) != 1) { // tratamento de entrada inválida
            printf("Entrada invalida. Digite novamente: ");
            int c; while ((c = getchar()) != '\n' && c != EOF) {}
        }
    }

    ordenar(proc.numeros, proc.quantidade); // ordena os números inseridos

    printf("\nNumeros ordenados:\n");
    for (i = 0; i < proc.quantidade; i++) {
        printf("%d ", proc.numeros[i]); // exibe vetor ordenado
    }
    printf("\n");

    // pergunta a base de conversão desejada
    printf("\nEscolha a base para conversao (B - Binario | H - Hexadecimal | S - Sair): ");
    if (scanf(" %7s", escolha) != 1) {
        int c; while ((c = getchar()) != '\n' && c != EOF) {}
        proc.quantidade = 0;
        return proc;
    }

    if (escolha[0] == 'S' || escolha[0] == 's') { // opção de sair
        printf("Saindo para o menu principal...\n");
        proc.quantidade = 0;
        return proc;
    }

    proc.base = escolha[0]; // salva a base escolhida

    // converte cada número para a base escolhida
    for (i = 0; i < proc.quantidade; i++) {
        if (proc.base == 'B' || proc.base == 'b') {
            converter_para_binario(proc.numeros[i], proc.resultados[i]);
        } else if (proc.base == 'H' || proc.base == 'h') {
            converter_para_hexadecimal(proc.numeros[i], proc.resultados[i]);
        } else {
            strcpy(proc.resultados[i], "Base invalida"); // caso o usuário erre a base
        }
    }

    exibir_serie(&proc); // exibe os resultados convertidos
    return proc; // retorna o processamento completo
}