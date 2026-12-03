#include"gestion.h"
#include <stdio.h>
#include <math.h>

// 1. Depot d'argent
void depot(double *solde) {
    double montant;

    printf("Entrer le montant a deposer : ");
    scanf("%lf", &montant);

    if (montant > 0) {
        *solde = *solde + montant;
        printf("Depot effectue avec succes !\n");
    } else {
        printf("Montant invalide !\n");
    }
}

// 2. Retrait d'argent
void retrait(double *solde) {
    double montant;

    printf("Entrer le montant a retirer : ");
    scanf("%lf", &montant);

    if (montant > 0 && montant <= *solde) {
        *solde = *solde - montant;
        printf("Retrait effectue avec succes !\n");
    } else {
        printf("Solde insuffisant ou montant invalide !\n");
    }
}

// 3. Affichage du solde
void afficherSolde(char nom[], double solde) {
    printf("\nTitulaire : %s\n", nom);
    printf("Solde actuel : %.2f DH\n", solde);
}

// 4. Calcul des interets
double calculInterets(double solde, double taux, int n) {
    return solde * pow(1 + taux / 100, n);
}
