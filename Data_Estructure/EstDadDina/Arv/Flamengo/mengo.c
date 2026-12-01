#include <stdio.h>
#include <stdlib.h>
#include "mengo.h"



struct no
{
    int info;
    int cor; //1 = rubro,; 0 = negro FLAMENGOOOOOOOO
    struct no* e;
    struct no* d;
};

typedef struct no No;
typedef struct No* ArvMengao;


void inicializa(ArvMengao* raiz)
{
    *raiz = NULL;
}

//Operações na arvore
//Rotação
void LL(ArvMengao* raiz, int i)
{
    if (*raiz == NULL)
        return;

    No* a = (*raiz);

    No* p = a->e;

    a->e = p->d;
    p->d = a;

    (*raiz) = p;

    //inverte a cor dos nos
    if (i)
    {
        a->cor = !(a->cor);
        p->cor = !(p->cor);
    }
}

void RR(ArvMengao* raiz, int i)
{
    if (*raiz == NULL)
        return;

    No* a = (*raiz);

    No* p = a->d;
    
    a->d = p->e;
    p->e = a;

    (*raiz) = p;

    //inverte a cor dos nos
    if (i)
    {
        a->cor = !(a->cor);
        p->cor = !(p->cor);
    }
}

void RL(ArvMengao* raiz)
{
    No* aux = *raiz;

    LL(&(aux->d), 0);
    RR(raiz, 1);
}

void LR(ArvMengao* raiz)
{
    No* aux = *raiz;
    
    RR(&(aux->e), 0);
    LL(raiz, 1);

}


//INSERÇÃO
No* criarNo(int valor)
{
    No* novo = (No*)malloc(sizeof(No));
    if (novo == NULL)
        return NULL;

    novo->info = valor;
    novo->cor = 1;     //Sempre insere um nó vermelho
    novo->e = NULL;
    novo->d = NULL;

    return novo;
}

//1. Todo nó é vermelho ou preto;
//2. A raiz é preta;
//3. Todo nó externo (NIL) é preto;
//4. Se um nó é vermelho, então ambos os seus filhos são pretos;
//5. Todos os caminhos desde um nó até os nós externos descendentes
//   contêm o mesmo número de nós pretos.


void insercao(ArvMengao* raiz, int valor)
{
    No* novo = criarNo(valor);
    if (novo == NULL)
        return;

    if (*raiz == NULL)
    {
        novo->cor = !(novo->cor); //Nó raiz deve ser sempre preto
        (*raiz) = novo;
    }
}