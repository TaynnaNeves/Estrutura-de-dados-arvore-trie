
#ifndef TRIE_H
#define TRIE_H

#define ALFABETO 26
#define MAX_PALAVRA 256

typedef struct No {
    struct No *filhos[ALFABETO];
    int fimDaPalavra;
} No;

No *criarNo(void);

int inserirPalavra(No *raiz, const char *palavra);
int buscarPalavra(No *raiz, const char *palavra);
int buscarPrefixo(No *raiz, const char *prefixo);
int listarPalavras(No *raiz);
int listarPorPrefixo(No *raiz, const char *prefixo);
int removerPalavra(No *raiz, const char *palavra);

void liberarTrie(No *raiz);

#endif
