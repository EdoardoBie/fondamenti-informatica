/* Scrivere un programma che acquisisce i dati di un array bidimensionale di dimensione NR, NC (5x6), e calcolare e visualizzare 1 se gli elementi acquisiti sono tutti positivi, altrimenti 0. Il primo passo deve essere quello di chiedere all'utente i dati e poi in un secondo passo effettuare il il calcolo. */

#include <stdio.h>

#define NR 2
#define NC 3

int main (int argc, char * argv[]) {

	int mat[NR][NC], i, j;
	int isPositive;
	
	for (i = 0; i < NR; i++) {
		for (j = 0; j < NC; j++) {
			scanf ("%d", &mat[i][j]);
		}
	}
	
	isPositive = 1;
	for (i = 0; i < NR && isPositive == 1; i++) {
		for (j = 0; j < NC && isPositive == 1; j++) {
			if (mat[i][j] > 0)
				isPositive = 1;
			else
				isPositive = 0;
		}
	}

	printf("%d", isPositive);
	
	return 0;
}
