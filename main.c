#include <stdio.h>
#include "calcolatrice.h"

int main()
{
    int scelta;
    char operatore;
    float num1, num2, risultato;

    printf("--- CALCOLATRICE ---");

    while (scelta != 0)
    {
        printf("\n\n");
        printf("1. calcolatrice\n");
        printf("0. esci\n");
        printf("Scelta: ");
        scanf(" %d", &scelta);
        printf("\n");

        switch (scelta)
        {
        case 1:
            printf("+ -> addizione\n");
            printf("- -> sottrazione\n");
            printf("* -> moltiplicazione\n");
            printf("/ -> divisione\n");
            printf("%% -> modulo\n");
            printf("p -> potenza\n");
            printf("r -> radice quadrata\n");
            printf("Scelta: ");
            scanf(" %c", &operatore);

            switch (operatore)
            {
            case '+':
                printf("inserici primo addendo: ");
                scanf("%f", &num1);
                printf("inserici secondo addendo: ");
                scanf("%f", &num2);
                risultato = addizione(num1, num2);
                printf("Risultato: %.2f\n", risultato);
                break;

            case '-':
                printf("inserici minuendo: ");
                scanf("%f", &num1);
                printf("inserici sottraendo: ");
                scanf("%f", &num2);
                risultato = sottrazione(num1, num2);
                printf("Risultato: %.2f\n", risultato);
                break;

            case '*':
                printf("inserici moltiplicando: ");
                scanf("%f", &num1);
                printf("inserici moltiplicatore: ");
                scanf("%f", &num2);
                risultato = moltiplicazione(num1, num2);
                printf("Risultato: %.2f\n", risultato);
                break;

            case '/':
                printf("inserici dividendo: ");
                scanf("%f", &num1);
                printf("inserici divisore (diverso da 0): ");
                scanf("%f", &num2);
                risultato = divisione(num1, num2);
                printf("Risultato: %.2f\n", risultato);
                break;

            case '%':
                printf("inserici dividendo: ");
                scanf("%f", &num1);
                printf("inserici divisore (diverson da 0): ");
                scanf("%f", &num2);
                risultato = modulo(num1, num2);
                printf("Risultato: %.2f\n", risultato);
                break;

            case 'p':
                printf("inserici base: ");
                scanf("%f", &num1);
                printf("inserici esponente: ");
                scanf("%f", &num2);
                risultato = potenza(num1, num2);
                printf("Risultato: %.2f\n", risultato);
                break;

            case 'r':
                printf("inserici radicando: ");
                scanf("%f", &num1);
                risultato = radice_quadrata(num1);
                printf("Risultato: %.2f\n", risultato);
                break;

            default:
                printf("Valore non valido\n\n");
                break;
            }

            break;

        case 0:
            printf("Arrivederci !!!\n\n");
            break;

        default:
            printf("Valore non valido\n\n");
            break;
        }
    }

    return 0;
}