#include <stdio.h>

void bubbleSort (int A[], int n) {
    int fim, i, aux;
    for (fim = n - 1; fim > 0; fim--) {
        for (i = 0; i < fim; i++) {
            if (A[i] > A[i+1]) {
                aux = A[i];
                A[i] = A[i+1];
                A[i+1] = aux; 
            }
        }
        // for (int k = 0; k < n; k++) printf("%d ", A[k]);
        // printf("\n");
    }
}

void bubbleSortOtimizado (int A[], int n) {
    int fim, i, aux;
    int trocou = 0;
    for (fim = n - 1; fim > 0; fim--) {
        for (i = 0; i < fim; i++) {
            if (A[i] > A[i+1]) {
                aux = A[i];
                A[i] = A[i+1];
                A[i+1] = aux;
                trocou = 1;
            }
        }
        // for (int k = 0; k < n; k++) printf("%d ", A[k]);
        // printf("\n");
        if (!trocou) break;
    }
}

int main () {

    int A[10] = {1, 5, 2, 4, 5, 2, 3, 15, 9, 2};
    bubbleSortOtimizado(A, 10);

    return 0;
}

// IN LOCO
// ESTAVEL (troca se estritamente >)

// Melhor Caso: vetor já ordenado
// Pior Caso: vetor ordenado ao contrario

// COMPLEXIDADE DE TEMPO T(n):
// Melhor caso: O(n²) / O(n) com flag
// Pior caso: O(n²)
// Caso medio: O(n²)

// NUMERO DE COMPARACOES C(n):
// Melhor caso: O(n²) / O(n) com flag (so passa uma vez)
// Pior caso: O(n²)
// Caso medio: O(n²)

// NUMERO DE MOVIMENTACOES M(n): 
// Melhor caso: O(1) não move nada
// Pior caso: O(n²)
// Caso medio: O(n²)

// InsertionSort, SelectionSort e BubbleSort algoritmos elementares de ordenação
// – Complexidade de tempo (pior caso): O(n²)
// - Porém na prática são bem rápidos para arquivos pequenos (preferíveis)
// – Algoritmos mais simples