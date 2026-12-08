
#include <stdio.h>
#include "trie.h"

void limparBuffer() {
    int c;

    while ((c = getchar()) != '\n' && c != EOF) {
    }
}

int lerPalavra(char palavra[]) {
    printf("Digite uma palavra: ");
    scanf("%255s", palavra);

    limparBuffer();

    return 1;
}

int main(void) {
    No *raiz = criarNo();
    int opcao;
    int quantidade;
    char palavra[MAX_PALAVRA];

    if (raiz == NULL) {
        printf("Erro ao criar a Trie.\n");
        return 1;
    }

    do {
        printf("\n===== ARVORE TRIE =====\n");
        printf("1 - Inserir palavra\n");
        printf("2 - Buscar palavra completa\n");
        printf("3 - Buscar e listar por prefixo\n");
        printf("4 - Listar todas as palavras\n");
        printf("5 - Remover palavra\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");

        if (scanf("%d", &opcao) != 1) {
            printf("Digite um numero valido.\n");
            limparBuffer();
            continue;
        }

        limparBuffer();

        switch (opcao) {

            case 1:
                if (lerPalavra(palavra)) {
                    if (inserirPalavra(raiz, palavra))
                        printf("Palavra inserida com sucesso!\n");
                    else
                        printf("Palavra invalida. Use letras de a ate z.\n");
                }
                break;

            case 2:
                if (lerPalavra(palavra)) {
                    if (buscarPalavra(raiz, palavra))
                        printf("Palavra encontrada!\n");
                    else
                        printf("Palavra nao encontrada.\n");
                }
                break;

            case 3:
                if (lerPalavra(palavra)) {
                    if (buscarPrefixo(raiz, palavra)) {
                        printf("Palavras com esse prefixo:\n");

                        quantidade = listarPorPrefixo(raiz, palavra);

                        if (quantidade == 0)
                            printf("Nenhuma palavra encontrada.\n");
                    } else {
                        printf("Prefixo nao encontrado.\n");
                    }
                }
                break;

            case 4:
                printf("Palavras armazenadas:\n");

                quantidade = listarPalavras(raiz);

                if (quantidade == 0)
                    printf("Nenhuma palavra cadastrada.\n");
                break;

            case 5:
                if (lerPalavra(palavra)) {
                    if (removerPalavra(raiz, palavra))
                        printf("Palavra removida com sucesso!\n");
                    else
                        printf("Palavra nao encontrada.\n");
                }
                break;

            case 0:
                printf("Encerrando o programa...\n");
                break;

            default:
                printf("Opcao invalida.\n");
        }

    } while (opcao != 0);

    liberarTrie(raiz);

    printf("Memoria liberada. Programa encerrado.\n");

    return 0;
}
