#include <stdio.h>

// “Suponha que você precisa dar um troco de 63 centavos usando moedas de 1, 5, 10 e 25 centavos.”

void trocoGuloso (int troco) { // moedas de 1, 5, 10, 25
    if (troco <= 0) {
        printf("Nao e possivel entregar o troco para valores menores ou iguais a 0");
        return;
    }

    int total = troco;
    int moedas[] = {1, 5, 10, 25};
    int quantidade[] = {0, 0, 0, 0};

    int n = 0; // numero total de moedas
    int i = 3;

    while (i >= 0) {
        if (total >= moedas[i]) {
            total -= moedas[i];
            quantidade[i]++;
            n++;
        }
        else i--;
    }

    printf ("\nMoedas utilizadas para troco de %d centavos:\n", troco);
    for (i = 3; i >= 0; i--) {
        if (quantidade[i] != 0) printf("Moedas de %d centavos: %d unidades\n", moedas[i], quantidade[i]);
    }
    printf("Total: %d moedas", n);
}

int main () {

    trocoGuloso (63);

    return 0;
}