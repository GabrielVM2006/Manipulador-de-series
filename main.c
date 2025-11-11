#include <stdio.h>
#include <stdlib.h>
#include "funcoes.h"

int main() {
    Processamento historico[MAX_HISTORICO]; // vetor que guarda o histórico de processamentos
    int qtdHistorico = 0; // contador de quantos processamentos foram feitos
    char opcao; // variável que armazena a opção escolhida pelo usuário

    printf("=== Manipulador e Conversor de Series Numericas ===\n");

    while (1) { // loop principal do menu
        printf("\nMenu Principal:\n");
        printf("1 - Novo processamento\n");
        printf("2 - Mostrar historico\n");
        printf("F - Finalizar programa\n");
        printf("Escolha uma opcao: ");
        if (scanf(" %c", &opcao) != 1) { // leitura da opção com tratamento de erro
            int c;
            while ((c = getchar()) != '\n' && c != EOF) {} // limpa buffer de entrada
            continue;
        }

        if (opcao == 'F' || opcao == 'f') { // encerra o programa
            printf("\nEncerrando o programa...\n");
            break;
        }

        if (opcao == '1') { // inicia um novo processamento
            Processamento proc = inserir_e_ordenar(); // chama a função que insere e ordena números
            adicionar_ao_historico(proc, historico, &qtdHistorico); // salva o resultado no histórico
        }
        else if (opcao == '2') { // mostra o histórico
            mostrar_historico(historico, qtdHistorico);
        }
        else { // caso o usuário digite algo inválido
            printf("Opcao invalida! Tente novamente.\n");
        }
    }

    return 0; // fim do programa
}