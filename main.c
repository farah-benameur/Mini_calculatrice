#include <stdio.h>
#include "operations.h"

int main()
{
    float a, b, resultat;
    int choix;

    printf("===== CALCULATRICE =====\n");

    printf("Entrez le premier nombre : ");
    scanf("%f", &a);

    printf("Entrez le deuxieme nombre : ");
    scanf("%f", &b);

    printf("\nChoisissez une operation :\n");
    printf("1. Addition\n");
    printf("2. Soustraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");

    printf("\nVotre choix : ");
    scanf("%d", &choix);

    switch(choix)
    {
        case 1:
            resultat = addition(a, b);
            printf("Resultat = %.2f\n", resultat);
            break;

        case 2:
            resultat = soustraction(a, b);
            printf("Resultat = %.2f\n", resultat);
            break;

        case 3:
            resultat = multiplication(a, b);
            printf("Resultat = %.2f\n", resultat);
            break;

        case 4:
            if(b == 0)
            {
                printf("Erreur : division par zero impossible.\n");
            }
            else
            {
                resultat = division(a, b);
                printf("Resultat = %.2f\n", resultat);
            }
            break;

        default:
            printf("Choix invalide.\n");
    }

    return 0;
}
