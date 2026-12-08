
#include <stdio.h>
#include <stdlib.h>
#include "trie.h"

No *criarNo(void) {
    No *novo = malloc(sizeof(No));

    if (novo == NULL) {
        return NULL;
    }

    for (int i = 0; i < ALFABETO; i++) {
        novo->filhos[i] = NULL;
    }

    novo->fimDaPalavra = 0;

    return novo;
}

int palavraValida(const char *palavra) {
    int i = 0;

    if (palavra == NULL || palavra[0] == '\0') {
        return 0;
    }

    while (palavra[i] != '\0') {
        if (palavra[i] < 'a' || palavra[i] > 'z') {
            return 0;
        }

        i++;
    }

    return i < MAX_PALAVRA;
}

int inserirPalavra(No *raiz, const char *palavra) {
    if (raiz == NULL || !palavraValida(palavra)) {
        return 0;
    }

    No *atual = raiz;

    for (int i = 0; palavra[i] != '\0'; i++) {
        int posicao = palavra[i] - 'a';

        if (atual->filhos[posicao] == NULL) {
            atual->filhos[posicao] = criarNo();

            if (atual->filhos[posicao] == NULL) {
                return 0;
            }
        }

        atual = atual->filhos[posicao];
    }

    atual->fimDaPalavra = 1;

    return 1;
}

int buscarPalavra(No *raiz, const char *palavra) {
    if (raiz == NULL || !palavraValida(palavra)) {
        return 0;
    }

    No *atual = raiz;

    for (int i = 0; palavra[i] != '\0'; i++) {
        int posicao = palavra[i] - 'a';

        if (atual->filhos[posicao] == NULL) {
            return 0;
        }

        atual = atual->filhos[posicao];
    }

    return atual->fimDaPalavra;
}

int buscarPrefixo(No *raiz, const char *prefixo) {
    if (raiz == NULL || !palavraValida(prefixo)) {
        return 0;
    }

    No *atual = raiz;

    for (int i = 0; prefixo[i] != '\0'; i++) {
        int posicao = prefixo[i] - 'a';

        if (atual->filhos[posicao] == NULL) {
            return 0;
        }

        atual = atual->filhos[posicao];
    }

    return 1;
}

int listarRecursivo(No *atual, char palavra[], int tamanho) {
    int quantidade = 0;

    if (atual == NULL) {
        return 0;
    }

    if (atual->fimDaPalavra) {
        palavra[tamanho] = '\0';
        printf("%s\n", palavra);
        quantidade++;
    }

    for (int i = 0; i < ALFABETO; i++) {
        if (atual->filhos[i] != NULL && tamanho < MAX_PALAVRA - 1) {
            palavra[tamanho] = 'a' + i;

            quantidade += listarRecursivo(
                atual->filhos[i],
                palavra,
                tamanho + 1
            );
        }
    }

    return quantidade;
}

int listarPalavras(No *raiz) {
    char palavra[MAX_PALAVRA];

    if (raiz == NULL) {
        return 0;
    }

    return listarRecursivo(raiz, palavra, 0);
}

int listarPorPrefixo(No *raiz, const char *prefixo) {
    if (!buscarPrefixo(raiz, prefixo)) {
        return 0;
    }

    No *atual = raiz;
    int tamanho = 0;
    char palavra[MAX_PALAVRA];

    while (prefixo[tamanho] != '\0') {
        int posicao = prefixo[tamanho] - 'a';

        atual = atual->filhos[posicao];
        palavra[tamanho] = prefixo[tamanho];

        tamanho++;
    }

    return listarRecursivo(atual, palavra, tamanho);
}

int semFilhos(No *no) {
    for (int i = 0; i < ALFABETO; i++) {
        if (no->filhos[i] != NULL) {
            return 0;
        }
    }

    return 1;
}

int removerRecursivo(No *atual, const char *palavra, int posicao) {
    if (palavra[posicao] == '\0') {
        if (!atual->fimDaPalavra) {
            return 0;
        }

        atual->fimDaPalavra = 0;
        return 1;
    }

    int indice = palavra[posicao] - 'a';
    No *filho = atual->filhos[indice];

    if (filho == NULL) {
        return 0;
    }

    int removida = removerRecursivo(filho, palavra, posicao + 1);

    if (removida && !filho->fimDaPalavra && semFilhos(filho)) {
        free(filho);
        atual->filhos[indice] = NULL;
    }

    return removida;
}

int removerPalavra(No *raiz, const char *palavra) {
    if (raiz == NULL || !palavraValida(palavra)) {
        return 0;
    }

    return removerRecursivo(raiz, palavra, 0);
}

void liberarTrie(No *raiz) {
    if (raiz == NULL) {
        return;
    }

    for (int i = 0; i < ALFABETO; i++) {
        liberarTrie(raiz->filhos[i]);
    }

    free(raiz);
}
