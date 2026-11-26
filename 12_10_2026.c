/* Scrivere un programma in C ANSI 89 che acquisisce un valore intero non negativo (e finché non è tale lo richiede) e visualizza la sua rappresentazione in base 16, con le cifre nell'ordine corretto (dalla più significativa alla meno significativa). Le cifre da 10 a 15 si rappresentano con le lettere maiuscole da 'A' a 'F'. */

#include <stdio.h>

#define BASE 16
#define DIM 32

int main (int argc, char * argv[]) {
	
	int val;
	int cifre[DIM];
	int i;
	char car;
	
	do {
		scanf("%d", &val);
	} while (val < 0);
	
	i = 0;
	
	do {
		cifre[i] = val % BASE;
		val /= BASE;
		i++;
	} while (val>0);
	
	for (i -= 1; i >= 0; i--) {
		if (cifre[i] < 10)
			car = '0' + cifre[i];
		else
			car = 'A' + cifre[i] - 10;
		printf ("%c", car);
	}
	
	return 0;
}
