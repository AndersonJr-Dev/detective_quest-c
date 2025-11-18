#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct No {
    char comodo[50];
    char pista[100];
    struct No* esquerda;
    struct No* direita;
} No;

No* criarNo(char comodo[], char pista[]) {
    No* novo = (No*)malloc(sizeof(No));
    strcpy(novo->comodo, comodo);
    strcpy(novo->pista, pista);
    novo->esquerda = NULL;
    novo->direita = NULL;
    return novo;
}

void explorarMansao(No* raiz) {
    if (raiz == NULL) return;
    
    int opcao;
    printf("\n🔍 Você está no: %s\n", raiz->comodo);
    printf("   Pista encontrada: %s\n", raiz->pista);
    
    if (raiz->esquerda != NULL || raiz->direita != NULL) {
        printf("\nPara onde deseja ir?\n");
        if (raiz->esquerda != NULL) printf("1. %s\n", raiz->esquerda->comodo);
        if (raiz->direita != NULL) printf("2. %s\n", raiz->direita->comodo);
        printf("0. Voltar ao início\n");
        printf("Escolha: ");
        scanf("%d", &opcao);
        
        switch(opcao) {
            case 1: explorarMansao(raiz->esquerda); break;
            case 2: explorarMansao(raiz->direita); break;
            case 0: return;
            default: printf("Opção inválida!\n");
        }
    }
}

void liberarArvore(No* raiz) {
    if (raiz == NULL) return;
    liberarArvore(raiz->esquerda);
    liberarArvore(raiz->direita);
    free(raiz);
}

int main() {
    // Construir mapa da mansão
    No* entrada = criarNo("Entrada Principal", "Porta arranhada - alguém forçou a entrada");
    No* sala = criarNo("Sala de Estar", "Copo de vinho pela metade na mesa");
    No* biblioteca = criarNo("Biblioteca", "Livro caído no chão - 'O Assassinato no Expresso Oriente'");
    No* cozinha = criarNo("Cozinha", "Faca missing do bloco de facas");
    No* quarto = criarNo("Quarto Principal", "Relógio parado às 21:47");
    No* escritorio = criarNo("Escritório", "Cofre aberto e vazio");
    No* jardim = criarNo("Jardim", "Pegadas de barro levando à cerca");
    
    // Montar a árvore
    entrada->esquerda = sala;
    entrada->direita = biblioteca;
    sala->esquerda = cozinha;
    sala->direita = quarto;
    biblioteca->esquerda = escritorio;
    biblioteca->direita = jardim;
    
    printf("🕵️‍♂️=== DETECTIVE QUEST - NÍVEL 1: EXPLORAÇÃO DA MANSÃO ===\n");
    printf("Um crime ocorreu na mansão Blackwood. Explore os cômodos e encontre pistas!\n");
    
    explorarMansao(entrada);
    
    liberarArvore(entrada);
    return 0;
}