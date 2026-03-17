#include <stdio.h>
#include <limits.h>


/* Escreva uma função recursiva que calcule a soma apenas dos elementos positivos do vetor de
inteiros v[0..n-1]. O problema faz sentido quando n é igual a 0? Quanto deve valer a soma
nesse caso?*/


/* Esta função recursiva calcula a soma apenas dos elementos positivos do vetor de
inteiros v[0..n-1]. Retorna 0 se n é igual a 0*/ 

int somaElementosPositivos(int* v,  int n){
    if (n == 0)
        return 0;
    
    if (v[n-1] > 0)
        return v[n-1] + somaElementosPositivos(v, n-1);
    else return somaElementosPositivos(v, n-1);            
}


void main(){
    int soma = 0; 

    int v[] = {10, 4, -80, 1};
    soma = somaElementosPositivos(v, 4);
    printf("Soma = %d\n", soma);

    int v2[] = {-80, -1};
    soma = somaElementosPositivos(v2, 2);
    printf("Soma = %d\n", soma);

    int v3[] = {};
    soma = somaElementosPositivos(v3, 0);
    printf("Soma = %d\n", soma);
}        