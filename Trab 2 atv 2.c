#include <stdio.h>
#include <stdlib.h>

// Estrutura da pilha
struct No {
    char valor;
    struct No *prox;
};

// Push
void push(struct No **topo, char c) {
    struct No *novo = (struct No*) malloc(sizeof(struct No));
    if(novo == NULL) {
        printf("Erro de memoria!\n");
        exit(1);
    }
    novo->valor = c;
    novo->prox = *topo;
    *topo = novo;
}

// Pop
char pop(struct No **topo) {
    if(*topo == NULL) return '\0';

    struct No *temp = *topo;
    char valor = temp->valor;
    *topo = temp->prox;
    free(temp);

    return valor;
}

// Verifica se está vazia
int isEmpty(struct No *topo) {
    return topo == NULL;
}

int main() {
    char str[100];
    struct No *pilha = NULL;

    printf("Digite uma string: ");
    scanf(" %[^\n]", str);

    // Empilha cada caractere
    for(int i = 0; str[i] != '\0'; i++) {
        push(&pilha, str[i]);
    }

    // Desempilha e imprime invertido
    printf("String invertida: ");
    while(!isEmpty(pilha)) {
        printf("%c", pop(&pilha));
    }

    printf("\n");
    return 0;
}