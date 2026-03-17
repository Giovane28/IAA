#include <stdio.h>
#include <stdbool.h>

// “Suponha que você precisa dar um troco de 63 centavos usando moedas de 1, 5, 10 e 25 centavos.”

bool linhaOcupada (int t[8][8], int u) {
    int j;
    for (j = 0; j < 8; j++) {
        if (t[u][j] != 0) return true;
    }
    return false;
}

bool colunaOcupada (int t[8][8], int v) {
    int i;
    for (i = 0; i < 8; i++) {
        if (t[i][v] != 0) return true;
    }
    return false;
}

bool diagonalOcupada (int t[8][8], int u, int v) {
    int i, j;
    i = u+1; j = v+1;
    while (i < 8 && j < 8) {
        if (t[i][j] != 0) return true;
        i++; j++;
    }
    i = u-1; j = v-1;
    while (i >= 0 && j >= 0) {
        if (t[i][j] != 0) return true;
        i--; j--;
    }
    i = u+1; j = v-1;
    while (i < 8 && j >= 0) {
        if (t[i][j] != 0) return true;
        i++; j--;
    }
    i = u-1; j = v+1;
    while (i >= 0 && j < 8) {
        if (t[i][j] != 0) return true;
        i--; j++;
    }
    return false;
}

void tenta (int i, int t[8][8], bool* q) {
    bool q1 = false;
    int u, v;
    for (u = 0; u < 8; u++) {
        if (linhaOcupada(t, u)) continue;
        for (v = 0; v < 8; v++) {
            if (colunaOcupada(t, v)) continue;
            if (diagonalOcupada(t, u, v)) continue;
            t[u][v] = i;
            if (i < 8) {
                tenta(i+1, t, &q1);
                if (!q1)
                t[u][v] = 0;
            }
            else q1 = true;
            if (q1) break;
        }
        if (q1) break;
    }
    *q = q1;
}

int main () {
    int i, j, t[8][8];
    for (i = 0; i < 8; i++) for (j = 0; j < 8; j++) t[i][j] = 0;
    bool q;

    t[1][1] = 1;

    tenta(2, t, &q);
    if (!q) {
        printf("Sem solucao\n");
        return 0;
    }

    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            printf("%4d",t[i][j]);
        }
        printf("\n");
    } 

    return 0;
}