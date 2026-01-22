// TP9.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

struct fiche {
    char nom[50];
    char prenom[50];
    int age;
};

int main()
{
    struct fiche f1;
    
    printf("Entrez votre nom : ");
    fgets(f1.nom, 50, stdin);
    printf("Entrez votre prenom : ");
    fgets(f1.prenom, 50, stdin);
    printf("Age : ");
    (void)scanf("%d", &f1.age);

    printf("\nNom : %sPrenom : %s\Age : %d", f1.nom, f1.prenom, f1.age);


    //strcpy(f1.nom, "AMAT");
    //strcpy(f1.prenom, "Aurelien");

}

