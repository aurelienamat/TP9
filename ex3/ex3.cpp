// ex2.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

struct point {
	int x, y;
};

void afficher(point *p) {
	for (int i = 0; i < 3; i++) {
		printf("Point %d :\nx : %d\n", i, p[i].x);
		printf("y : %d\n", p[i].y);
	}
}

void saisie(point* p) {
	for (int i = 0; i < 3; i++) {
		printf("Point %d :\nx : ", i);
		(void)scanf("%d", &p[i].x);

		printf("y : ");
		(void)scanf("%d", &p[i].y);
	}
}

int main()
{
	struct point *p;

	p = (point*)malloc(15 * sizeof(point));

	saisie(p);

	afficher(p);
}

