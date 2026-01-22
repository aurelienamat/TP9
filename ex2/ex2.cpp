// ex2.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

struct point {
    int x,y;
};

int main()
{
	struct point points[15];

	for (int i = 0; i < 3; i++) {
		printf("Point %d :\nx : ", i);
		(void)scanf("%d", &points[i].x);

		printf("y : ");
		(void)scanf("%d", &points[i].y);
	}

	for (int i = 0; i < 3; i++) {
		printf("Point %d :\nx : %d\n", i, points[i].x);
		printf("y : %d\n",points[i].y);
	}
}

