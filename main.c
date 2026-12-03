
#include <stdio.h>
#include "gestion.h"

int main() {

    char nom[50];
    double solde;
    double taux, montantFinal;
    int n, choix;

    // Informations du compte
    printf("Entrer votre nom : ");
    scanf("%49s", nom);

    printf("Entrer le solde initial : ");
    scanf("%lf", &solde);

    // Menu
    do {

        printf("\n===== GESTION DU COMPTE BANCAIRE =====\n");
        printf("1. Depot d'argent\n");
        printf("2. Retrait d'argent\n");
        printf("3. Affichage du solde\n");
        printf("4. Calcul des interets annuels\n");
        printf("5. Quitter\n");

        printf("Votre choix : ");
        scanf("%d", &choix);

        switch (choix) {

            case 1:
                depot(&solde);
                break;

            case 2:
                retrait(&solde);
                break;

            case 3:
                afficherSolde(nom, solde);
                break;

            case 4:
                printf("Entrer le taux annuel : ");
                scanf("%lf", &taux);

                printf("Entrer le nombre d'annees : ");
                scanf("%d", &n);

                if (taux >= 0 && n > 0) {
                    montantFinal = calculInterets(solde, taux, n);

                    printf("Montant final : %.2f DH\n", montantFinal);
                    printf("Interets gagnes : %.2f DH\n",
                           montantFinal - solde);
                } else {
                    printf("Taux ou duree invalide !\n");
                }
                break;

            case 5:
                printf("Au revoir %s !\n", nom);
                break;

            default:
                printf("Choix invalide !\n");
        }

    } while (choix != 5);

    return 0;
}
