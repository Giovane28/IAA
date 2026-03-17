#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int indice;
    int inicio;
    int fim;
} ATIVIDADE;

void guloso (ATIVIDADE A[], int n) {

    // 1. Ordenar pelo horário de término (insertion sort)
    int i, j;
    ATIVIDADE atv;

    for (j = 1; j < n; j++) {
        atv = A[j];
        i = j - 1;
        while (i >= 0 && A[i].fim > atv.fim) {
            A[i+1] = A[i];
            i--;
        }
        A[i+1] = atv;
    }

    // 2. Selecionar atividades compatíveis
    printf("Atividades escolhidas:\n");

    int lastFinish = A[0].fim;
    printf("A%d (inicio %d, fim %d)\n", A[0].indice, A[0].inicio, A[0].fim);

    for (i = 1; i < n; i++) {
        if (A[i].inicio >= lastFinish) {
            printf("A%d (inicio %d, fim %d)\n", A[i].indice, A[i].inicio, A[i].fim);
            lastFinish = A[i].fim;
        }
    }
}

int main() {

    ATIVIDADE A[8];
    int n = 8;

    A[0] = (ATIVIDADE){1, 1, 4};
    A[1] = (ATIVIDADE){2, 3, 5};
    A[2] = (ATIVIDADE){3, 0, 6};
    A[3] = (ATIVIDADE){4, 5, 7};
    A[4] = (ATIVIDADE){5, 3, 9};
    A[5] = (ATIVIDADE){6, 5, 9};
    A[6] = (ATIVIDADE){7, 6, 10};
    A[7] = (ATIVIDADE){8, 8, 11};

    guloso(A, n);

    return 0;
}
