// ex4.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string.h>

typedef struct /* On définit un type struct */
{
	char nom[10];
	char prenom[10];
	int nbnotes; //permet de stocker le nombre de notes saisies
	float note[50];
}
noteseninfo;


void afficher(noteseninfo* n, int nbeleve){
	printf("\nIl y a %d eleve enregistre :\n", nbeleve+1);
	//AFFICHER LISTE ELEVE AVEC CHOIX
	for (int i = 0; i <= nbeleve; i++) {
		printf("\t->%d.%s\n",i+1, n[i].nom);
		for (int j = 0; j < n[i].nbnotes; j++) {
			printf("%f\n", n[i].note[j]);
		}
		printf("\n");
	}
}

void saisir(noteseninfo *n,int *nbeleve) {
	int alreadyExist = -1, numeleve = 0;
	char* nomeleve = NULL;
	nomeleve = (char*)malloc(10 * sizeof(char));
	if (nomeleve == NULL) {
		printf("Erreur");
	}
	//SAISIE DU NOM ELEVE
	printf("\nNom eleve : ");
	fgets(nomeleve, 10, stdin);
	//Sortir le \n de fgets
	int i = 0;
	while (nomeleve[i] != '\n' && nomeleve[i] != 0) {
		i++;
	}
	nomeleve[i] = 0;
	//Test si l'eleve existe déjà
	//printf("Nombre eleve : %d\n", *nbeleve);
	for (int i = 0; i <= *nbeleve; i++) {
		//printf("*nbeleve = %d,i = %d\n",*nbeleve,i);
		//printf("%s compare a %s\n", nomeleve, n[i].nom);
		if (strcmp(nomeleve, n[i].nom) == 0) {
			printf("Ce nom existe deja\n");
			alreadyExist = i;
			numeleve = i;
			break;
		}
	}

	//ELEVE N EXISTE PAS
	if (alreadyExist == -1) {
		*nbeleve = *nbeleve + 1;
		strcpy(n[*nbeleve].nom, nomeleve);
		printf("L eleve %s n existe pas, nous allons le cree.\nEntrez une note (entre 0 et 20)\n(Negatif pour stopper)\n", n[*nbeleve].nom);
		n[*nbeleve].nbnotes = 0;
		float note;
		do {
			printf("-> ");
			(void)scanf("%f", &note);
			n[*nbeleve].note[n[*nbeleve].nbnotes] = note;
			n[*nbeleve].nbnotes++;
		} while (note > 0 && note <21);
		n[*nbeleve].nbnotes--;
		//aaaaaaaaaaaa PROBLEME COMPARAISON
		printf("l eleve %s a %d notes\n",n[*nbeleve].nom, n[*nbeleve].nbnotes);
		
	}
	//ELEVE EXISTE
	else {
		printf("l eleve %s a %d notes\n", n[numeleve].nom, n[numeleve].nbnotes);
		printf("Entrez une note (entre 0 et 20)\n(Negatif pour stopper)\n");
		float note;
		do {
			printf("-> ");
			(void)scanf("%f", &note);
			n[numeleve].note[n[numeleve].nbnotes] = note;
			n[numeleve].nbnotes++;
			//printf("nb note %d\n", n[numeleve].nbnotes);
		} while (note > 0 && note < 21);
		n[numeleve].nbnotes--;
	}
	//FIN ENTREZ NOTES
	//CHOIX QUE FAIRE
	printf("Fin de la saisie des notes\n\n");
}
/*------------------------------------------------------------------------------------ 
							MAIN
--------------------------------------------------------------------------------------
*/
int main()
{
	noteseninfo* n = NULL;
	n = (noteseninfo*)malloc(18 * sizeof(noteseninfo));
	//std::vector<noteseninfo> eleves;
	int *nbeleve = NULL,choix;
	nbeleve = (int*)malloc(sizeof(int));
	if (n == NULL || nbeleve == NULL) {
		printf("Erreur");
		return 0;
	}
	*nbeleve = -1;
	//printf("%d",*nbeleve);
	do {
		printf("Que voulez-vous faire ?\n1.Entrer des notes.\n2.Consulter des notes.\nVotre choix -> ");
		(void)scanf("%d", &choix);
		// Vide le tampon jusqu'à la fin de la ligne
		int c;
		while ((c = getchar()) != '\n' && c != EOF);

		//choix = _getch();
		if (choix == 1) {
			saisir(n, nbeleve);
			//printf("Il y a %d eleve\n", *nbeleve);
		}
		else if (choix == 2) {
			afficher(n, *nbeleve);
		}
		else {
			printf("Erreur %d", choix);
		}
	} while (choix == 1 || choix == 2);
	
	
}
