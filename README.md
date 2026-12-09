# Dynamic Stack

Pilha (`Last In First Out`) alocada dinâmicamente, escrita em C, generalizada para armazenar estruturas opacas (`void*`), elemento NULL não é empilhado.

## Arquitetura

- **Encapsulamento:** detalhes internos e o funcionamento das estruturas utilizadas ficam no arquivo `dynamic_stack.c`, o header `dynamic_stack.h` expõe apenas os tipos opacos, as funções públicas e suas devidas descrições.

## Convenções

- **Elementos válidos:** qualquer elemento diferente de NULL que se encaixe no ponteiro opaco é aceito para entrar na pilha.
- **Gerenciamento de memória:** na função `killStack` apenas as structs envolvendo a pilha dinâmica são liberadas da memória, liberar os elementos inseridos na pilha será responsabilidade do usuário.
