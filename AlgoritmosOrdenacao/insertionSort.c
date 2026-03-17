#include <stdio.h>

void printarVetor (int A[]) {
    for (int n = 0; n < 10 ; n++) printf("%d ", A[n]);
    printf("\n");
}

void insertionSort (int A[], int n) {
    int i, j, chave;
    for (j = 1; j < n; j++) {
        chave = A[j];
        i = j - 1;
        while (i >= 0 && A[i] > chave) {
            A[i+1] = A[i];
            i--;
        }
        A[i+1] = chave;
    }
}

int main () {

    int A[10] = {1, 5, 2, 4, 5, 2, 3, 15, 9, 2};
    insertionSort(A, 10);
    for (int k = 0; k < 10; k++) printf("%d ", A[k]);

    return 0;
}

// IN LOCO
// ESTAVEL ( > EM VEZ DE >= )

// Melhor Caso: vetor já ordenado
// Pior Caso: vetor ordenado ao contrario

// COMPLEXIDADE DE TEMPO T(n):
// Melhor caso: O(n)
// Pior caso: O(n²)
// Caso medio: O(n²)

// NUMERO DE COMPARACOES C(n):
// Melhor caso: O(n)
// Pior caso: O(n²)
// Caso medio: O(n²)

// NUMERO DE MOVIMENTACOES M(n): 
// Melhor caso: O(n)
// Pior caso: O(n²)
// Caso medio: O(n²)