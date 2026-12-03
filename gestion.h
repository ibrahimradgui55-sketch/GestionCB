#ifndef gestion_H
#define gestion_H




void depot(double *solde);
void retrait(double *solde);
void afficherSolde(char nom[], double solde);
double calculInterets(double solde, double taux, int n);

#endif


