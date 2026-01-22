// test.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string.h>

struct Personne {
    char nom[50];
    char prenom[50];
    int age;
    float taille;  // en mètres
};

int main()
{
    // Déclaration d'une variable de type struct Personne
    struct Personne *p1 = NULL;
    char* tab = NULL,* tab1 = NULL;
    p1 = (Personne*)malloc(3 * sizeof(Personne));
    tab = (char*)malloc(10 * sizeof(char));
    tab1 = (char*)malloc(10 * sizeof(char));

    if (p1 == NULL || tab == NULL || tab1 == NULL) {
        printf("ERREUR");
        return 0;
    }

    fgets(tab, 20, stdin);
    fgets(tab1, 20, stdin);
    /*char a;
    int i=0;
    do {
        (void)scanf("%c", &a);
        tab[i] = a;
        i++;
    } while (a != '\n');*/

    // Initialisation
    strcpy(p1[0].nom, tab);

    if (strcmp(p1[0].nom, tab1) == 0) {
        printf("Same 1");
    }

    strcpy(p1[0].prenom,tab1);

    if (strcmp(p1[0].nom, p1[0].prenom) == 0) {
        printf("Same 2");
    }
    p1[0].age = 25;
    p1[0].taille = 1.75;

    // Affichage
    printf("Nom: %s %s\n", p1[0].prenom, p1[0].nom);
    printf("Age: %d ans\n", p1[0].age);
    printf("Taille: %.2f m\n", p1[0].taille);

    return 0;
}

