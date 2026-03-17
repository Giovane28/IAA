#include <stdio.h>

void printarVetor (int A[]) {
    for (int n = 0; n < 10 ; n++) printf("%d ", A[n]);
    printf("\n");
}

int particaoCormen (int A[], int p, int r) {
    int x = A[r]; // ultimo elemento e nosso pivo
    int i = p - 1; // comeca um antes do vetor (ou subvetor)
    int j;
    for (j = p; j < r; j++) {
        if (A[j] <= x) {
            i++;
            int aux = A[i]; // trocar A[i] com A[j]
            A[i] = A[j];
            A[j] = aux;
        }
    }
    int aux = A[i+1]; // trocar A[i+1] com A[r]
    A[i+1] = A[r];
    A[r] = aux;

    printarVetor(A);
    
    return i+1;
}
// Todos elementos nas posicoes anteriores de i+1 sao menores que A[i+1], e os posteriores sao maiores
// Depois chama recursivo para cada uma das metades (nao e exatamente na metade)

void particaoZiviani (int A[], int p, int r) {
    int x = A[(p+r)/2];
    int i = p;
    int j = r;
    while (i <= j) {
        while (A[i] < x) i++;
        while (A[j] > x) j--;
        if (i <= j) {
            int aux = A[i];
            A[i] = A[j];
            A[j] = aux;
            i++;
            j--;
        }
    }
    return j;
}

void quickSort (int A[], int p, int r) {
    if (p < r) {
        int q = particaoCormen(A, p, r);
        quickSort(A, p, q-1);
        quickSort(A, q+1, r);
    }
}

int main () {

    int A[10] = {1, 5, 2, 4, 5, 2, 3, 15, 9, 2};
    quickSort(A, 0, 9);
    for (int k = 0; k < 10; k++) printf("%d ", A[k]);

    return 0;
}

// IN LOCO!
// NAO ESTAVEL

// Melhor caso: o pivô sempre divide em metades iguais -> logn níveis
// Pior caso: pivô sempre é o menor ou maior elemento -> n níveis -> n²
// Caso médio: pivô aleatório. PROBABILIDADE mostra que é O(nlogn)

// COMPLEXIDADE DE TEMPO T(n):
// Melhor caso: Θ(nlogn)
// Pior caso: Θ(n²)
// Caso medio: Θ(nlogn)

// NUMERO DE COMPARACOES C(n):
// Melhor caso: Θ(nlogn)
// Pior caso: Θ(n²)
// Caso medio: Θ(nlogn)

// NUMERO DE MOVIMENTACOES M(n): 
// Melhor caso: Θ(nlogn)
// Pior caso: Θ(n²)
// Caso medio: Θ(nlogn)