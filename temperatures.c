/*
** Puzzle Temperatures by Codingame
** https://www.codingame.com/ide/puzzle/temperatures
** Consigne : Écrire un programme qui affiche la température la plus proche de 0 parmi les données d'entrée.
** Solution en C réalisée par moi-même.
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n = 0;
    printf("Nombre de températures souhaité : ");
    scanf("%d", &n);

    // Gestion du cas où aucune température n'est fournie
    if (n == 0)
    {
        printf("Aucune température fournie, donc le plus proche de zéro est 0.\n");
        return 0;
    }

    // Vérification que n est dans les limites acceptables
    if (n < 0 || n >= 10000)
    {
        printf("Le nombre de températures doit être entre 0 et 9999.\n");
        return 1;
    }

    // Tableau pour stocker les températures
    int temperatures[10000];

    // Lecture des températures
    for (int i = 0; i < n; i++)
    {
        int t;
        printf("Entrez une température : ");
        scanf("%d", &t);
        temperatures[i] = t;
    }

    int procheDeZero = temperatures[0];

    // n - 1 car pour un tableau de n éléments, l'index du dernier élément est n-1
    for (int j = 0; j < n - 1; j++)
    {
        // On stocke la valeur absolue de la prochaine température pour avoir la distance à zéro
        int prochaineValeur = abs(temperatures[j + 1]);

        // Comparaison des valeurs absolues pour trouver la plus proche de zéro
        if (prochaineValeur < abs(procheDeZero))
        {
            procheDeZero = temperatures[j + 1];
        }

        // Gestion du cas ou on a -x et +x, on garde le positif
        else if (prochaineValeur == abs(procheDeZero))
        {
            if (procheDeZero < 0)
            {
                procheDeZero = temperatures[j + 1];
            }
        }
    }

    printf("Nombre le plus proche de zéro : ");
    printf("%d", procheDeZero);

    return 0;
}