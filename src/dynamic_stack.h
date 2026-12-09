#ifndef DYNAMIC_STACK_H_INCLUDED
#define DYNAMIC_STACK_H_INCLUDED

/* pilha que armazena ponteiros opacos */
typedef void* stack;

/* cria e retorna uma pilha dinâmica */
stack createStack(void);

/* empilha um elemento na stack (LIFO), elemento não pode ser NULL */
void push(stack s, void *element);

/* desempilha em elemento (LIFO)*/
void *pull(stack s);

/* verifica se a pilha esta vazia, retorna 1 se estiver vazia e 0 se não estiver vazia */
int stackIsEmpty(stack s);

/* libera a memória alocada pela pilha */
void killStack(stack s);    

#endif