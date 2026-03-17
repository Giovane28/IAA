#include <stdio.h>

void printarVetor (int A[]) {
    for (int n = 0; n < 10 ; n++) printf("%d ", A[n]);
    printf("\n");
}

void selectionSort (int A[], int n) {
    int i, j, min, aux;
    for (i = 0; i < n - 1; i++) {
        min = i;
        for (j = i + 1; j < n; j++) {
            if (A[j] < A[min]) min = j;
        }
        aux = A[i];
        A[i] = A[min];
        A[min] = aux;
    }
}

int main () {

    int A[10] = {1, 5, 2, 4, 5, 2, 3, 15, 9, 2};
    selectionSort(A, 10);
    for (int k = 0; k < 10; k++) printf("%d ", A[k]);

    return 0;
}

// IN LOCO
// NAO ESTAVEL

// SEM MELHOR CASO! SEMPRE COMPARA CADA CHAVE COM TODAS AS OUTRAS PARA ACHAR A MENOR

// COMPLEXIDADE DE TEMPO T(n):
// Melhor caso: O(n²)
// Pior caso: O(n²)
// Caso medio: O(n²)

// NUMERO DE COMPARACOES C(n):
// Melhor caso: O(n²)
// Pior caso: O(n²)
// Caso medio: O(n²)

// NUMERO DE MOVIMENTACOES M(n): 
// Melhor caso: O(n) pois coloca a chave no mesmo lugar, se nao fizesse isso seria O(1)
// Pior caso: O(n)
// Caso medio: O(n)
// Sempre O(n) pois só movimenta depois que encontra a chave, nao fica movimentando
// atraente em registros grandes

// Nao se beneficia nem um pouco com vetor ja ordenado ou quase ordenado