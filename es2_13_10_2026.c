/* Scrivere un programma che acquisisce dei valore di una matrice quadrata di dimensione 5, calcola e visualizza 1 se è una matrice diagonale altrimenti 0. */

#include <stdio.h>

#define DIM 3

int main (int argc, char * argv[]) {
	
	/*
	
	1	0	0
	0	1	0
	0	0	1	
	
	*/
	
	int mat[DIM][DIM], i, j, cont;
	
	for (i = 0; i < DIM; i++)
		for (j = 0; j < DIM; j++)
			scanf ("%d", &mat[i][j]);
	
	cont = 1;
	for (i = 0; i < DIM; i++) {
		for (j = 1; j < DIM - 1; j++)
			if (mat[i][i] == 1 && mat[i][j-i] == 0 && i != j)
				cont = 1;
			else
				cont = 0;
	}
	
	printf ("%d", cont);
	
	return 0;
}
