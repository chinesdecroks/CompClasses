#include <stdio.h>
#include <stdlib.h>
#include "arvbin.h"

typedef struct no
{
    int n;
    struct no* l;
    struct no* r;
} No;

typedef struct No* BiTree;

void inicializa(BiTree* raiz)
{
    (*raiz) = NULL;
}

void liberaNo (No* no)
{
    if (no == NULL)
        return;

    liberaNo(no->l);
    liberaNo(no->r);
    free(no);
    no = NULL;
}

void liberaArv (BiTree* raiz)
{
    if (raiz == NULL)
        return;

    liberaNo(*raiz);
    free(raiz);
}


void insereArv(BiTree* raiz, int v)
{

    if (*raiz == NULL)
    {
        No* novo = (No*)malloc(sizeof(No));

        if (novo == NULL)
            return;

        novo->n = v;
        novo->r = NULL;
        novo->l = NULL;
        
        *raiz = novo;
    }
    else
    {
        No* aux = *raiz;
        if (aux->n > v)
            insereArv(aux->l, v);
        else if (aux->n < v)
            insereArv(aux->r, v);
        else
            return;

    }
}