#include <stdio.h>
#include <stdlib.h>
#include "grafo.h"

int main(void)
{
    Grafo* g = criarGrafo(5);
    int l[5];

    criaAresta(g, 0, 1);
    criaAresta(g, 1, 2);
    criaAresta(g, 1, 3);
    criaAresta(g, 2, 3);
    criaAresta(g, 2, 4);
    criaAresta(g, 3, 4);
    

    mostraGrafo(g);

    buscaProfundidade(g, l, 2, 0);

    for (int i = 0; i < 5; i++)
        printf("v%d%s", l[i], (i == 4) ? "\n" : " -> ");
    
}