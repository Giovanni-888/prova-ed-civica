#include <stdio.h>
#include <string.h>

#include <stdio.h>

int main() {
    char operatore;
    double num1, num2;

    // Richiede l'operatore all'utente
    printf("Scegli l'operazione (+, -, *, /): ");
    scanf(" %c", &operatore);

    // Richiede i due numeri
    printf("Inserisci due numeri separati da spazio: ");
    scanf("%lf %lf", &num1, &num2);

    // Esegue l'operazione in base alla scelta
    switch (operatore) {
        case '+':
            printf("Risultato: %.2lf + %.2lf = %.2lf\n", num1, num2, num1 + num2);
            break;
        case '-':
            printf("Risultato: %.2lf - %.2lf = %.2lf\n", num1, num2, num1 - num2);
            break;
        case '*':
            printf("Risultato: %.2lf * %.2lf = %.2lf\n", num1, num2, num1 * num2);
            break;
        case '/':
            if (num2 != 0.0)
                printf("Risultato: %.2lf / %.2lf = %.2lf\n", num1, num2, num1 / num2);
            else
                printf("Errore: Impossibile dividere per zero!\n");
            break;
        default:
            printf("Errore: Operatore non valido!\n");
    }

    return 0;
}
