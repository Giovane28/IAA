#include <stdio.h>

void printarVetor (int A[]) {
    for (int n = 0; n < 10 ; n++) printf("%d ", A[n]);
    printf("\n");
}

void shellSort (int A[], int n) {
    int i, j, h, chave;
    for (h = 1; h < n; h = 3*h+1); // sequencia mais eficiente (confia), calcula o maximo h (o primeiro que é >=n)
    while (h > 0) {
        h = (h-1)/3;
        for (j = h; j < n; j++) {
            chave = A[j];
            i = j; // olhar posicao i-h
            while (i >= h && A[i - h] > chave) { // garantir que i - h >= 0
                A[i] = A[i-h];
                i = i - h;
            }
            A[i] = chave;
        }
    }
}

int main () {

    int A[10] = {1, 5, 2, 4, 5, 2, 3, 15, 9, 2};
    shellSort(A, 10);
    for (int k = 0; k < 10; k++) printf("%d ", A[k]);

    return 0;
}

// Elementar tambem! mas bem mais eficiente dos quadráticos

// IN LOCO
// NAO ESTAVEL

// Melhor caso: Vetor com boa distribuição e gaps grandes
// Pior caso: Estrutura de gaps causa cruzamentos desfavoráveis

// COMPLEXIDADE DE TEMPO T(n):
// Melhor caso: vetor já ordenado, cada gap roda n vezes, mas como é por gap: O(nlogn)
// Pior caso: vetor ordenado ao contrario O(n^3/2)
// Caso medio: O(n^3/2)

// NUMERO DE COMPARACOES C(n):
// Melhor caso: O(nlogn)
// Pior caso: O(n^3/2)
// Caso medio: O(n^3/2)

// NUMERO DE MOVIMENTACOES M(n): 
// Melhor caso: O(nlogn)
// Pior caso: O(n^3/2)
// Caso medio: O(n^3/2)