#include <stdio.h>
#include <stdlib.h>
#include "dynamic_stack.h"

typedef struct Node {
    void *element;
    struct Node *next;
}Node ;

struct stack {
    Node *topo;
};

stack createStack(void){
    struct stack *stk = (struct stack*)malloc(sizeof(struct stack));
    if(!stk) return NULL;
    stk->topo = NULL;
    return stk;
}

void push(stack s, void *element){
    if(!s || !element) return;
    struct stack *stk = (struct stack*)s;

    Node *newNode = (Node*)malloc(sizeof(Node));
    if(!newNode) return;
    newNode->element = element;
    newNode->next = stk->topo;
    stk->topo = newNode;
}

void *pull(stack s){
    if(!s || stackIsEmpty(s)) return NULL;
    struct stack *stk = (struct stack*)s;

    Node *temp = stk->topo;
    stk->topo = stk->topo->next;
    void *element = temp->element;
    free(temp);
    return element;
}

int stackIsEmpty(stack s){
    if(!s) return 1;
    struct stack *stk = (struct stack*)s;
    if(stk->topo == NULL){
        return 1;
    }
    return 0;
}

void killStack(stack s){
    if(!s) return;
    struct stack *stk = (struct stack*)s;
    while(!stackIsEmpty(s)){
        Node *aux = stk->topo;
        stk->topo = stk->topo->next;
        free(aux);
    }
    free(stk);
}