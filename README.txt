# TRABALHO AVALIATIVO — ESTRUTURAS DE ÁRVORES

## Tema 4: Trie (Árvore de Prefixos)

**Instituição:** IF Baiano — Campus Guanambi  
**Curso:** Análise e Desenvolvimento de Sistemas  
**Disciplina:** Estrutura de Dados  
**Professor:** Reinaldo Cotrim

### 1. Integrantes da equipe

- Rayane Gabrielle Castro Cardoso
- Raquel de Jesus Teixeira
- Taynná das Neves Vieira

### 2. Descrição do projeto

Este projeto implementa uma árvore Trie, também conhecida como árvore de prefixos, utilizando a linguagem C.

A Trie permite armazenar e organizar palavras por meio de nós conectados por ponteiros. Cada nó possui referências para até 26 letras minúsculas do alfabeto e uma indicação de término de palavra.

O programa utiliza alocação dinâmica de memória e oferece um menu interativo no terminal para realizar as seguintes operações:

- Inserir palavras.
- Buscar palavras completas.
- Buscar um prefixo e listar as palavras armazenadas que começam com ele.
- Listar todas as palavras armazenadas em ordem alfabética.
- Remover palavras sem prejudicar outras palavras que compartilham prefixos.
- Liberar a memória alocada para a árvore ao encerrar o programa.

O sistema aceita somente palavras não vazias formadas por letras minúsculas de `a` a `z`.

### 3. Estrutura dos arquivos

O projeto está organizado da seguinte forma:

```text
Equipe4_Trie/
├── codigo/
│   ├── main.c
│   ├── trie.c
│   └── trie.h
├── testes/
│   └── casos_de_teste.txt
└── README.txt
```

**Descrição dos arquivos:**

- `main.c`: contém a função principal e o menu de interação com o usuário.
- `trie.c`: contém a implementação das funções de criação, inserção, busca, consulta de prefixos, listagem, remoção e liberação da Trie.
- `trie.h`: contém a definição da estrutura dos nós, as constantes e os protótipos das funções.
- `casos_de_teste.txt`: documenta os casos de teste, as entradas utilizadas e os resultados esperados.
- `README.txt`: apresenta a descrição do projeto e as instruções de utilização.

### 4. Requisitos para execução

Para compilar e executar o programa, é necessário ter:

- Um compilador C, como o GCC.
- Um terminal Linux ou ambiente equivalente.
- Os arquivos `main.c`, `trie.c` e `trie.h` na pasta `codigo`.

### 5. Como compilar

Abra o terminal na pasta principal `Equipe4_Trie` e execute:

```bash
gcc -Wall -Wextra -std=c11 codigo/main.c codigo/trie.c -o codigo/trie
```

Esse comando compila os arquivos-fonte e gera o executável `trie` dentro da pasta `codigo`.

Se a compilação terminar sem erros, o programa estará pronto para execução.

### 6. Como executar

Ainda na pasta principal `Equipe4_Trie`, execute:

```bash
./codigo/trie
```

O menu será exibido no terminal, permitindo escolher a operação desejada.

### 7. Exemplo de utilização

Para realizar um teste básico:

1. Execute o programa.
2. Escolha a opção `1` para inserir uma palavra.
3. Digite `casa`.
4. Repita a operação para inserir `carro`, `cachorro`, `dado` e `dama`.
5. Escolha a opção `2` e pesquise `casa`. O sistema deverá informar que a palavra foi encontrada.
6. Pesquise `caneta`. O sistema deverá informar que a palavra não foi encontrada.
7. Escolha a opção `3` e consulte o prefixo `car`. O sistema deverá listar `carro`.
8. Escolha a opção `5` e remova `carro`.
9. Escolha a opção `4` para listar as palavras restantes.
10. Escolha a opção `0` para encerrar o programa.

Após a remoção de `carro`, as palavras `cachorro`, `casa`, `dama` e `dado` deverão continuar armazenadas.

### 8. Tratamento de erros e gerenciamento de memória

O programa verifica se a criação da raiz e a alocação de novos nós foram realizadas corretamente. Também rejeita palavras vazias ou que contenham caracteres diferentes das letras minúsculas de `a` a `z`.

As operações de busca e remoção informam quando uma palavra não é encontrada.

A função de remoção preserva os nós necessários às outras palavras que compartilham prefixos. Ao encerrar o programa, a função `liberarTrie()` percorre a árvore recursivamente e libera a memória alocada.

### 9. Considerações finais

O projeto apresenta a implementação de uma árvore Trie utilizando a linguagem C, permitindo armazenar e organizar palavras por seus prefixos.

As funcionalidades implementadas possibilitam inserir, buscar, consultar prefixos, listar e remover palavras, respeitando a estrutura da árvore e preservando os prefixos compartilhados durante a remoção.

Os casos de teste foram elaborados para verificar o funcionamento dessas operações e o tratamento de palavras inválidas.