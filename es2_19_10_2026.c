/* Scrivere un programma che acquisisce una stringa di al più 100 caratteri. Calcolo e visualizzo la lunghezza della stringa. */

#include <stdio.h>

#define NELEM 100

int main(int argc, char * argv[]) {

	int dim;
	char s[NELEM+1];
	
	gets(s);
	dim = 0
	
	while (s[dim] != '\0')
		dim++;
		
	/* Oppure 
		for (dim=0; s[dim] != '\0'; i++); */
		
	printf("%d\n", dim);

	return 0;
}
