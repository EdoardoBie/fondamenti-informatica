/* Scrivere un programma che acquisisca una sequenza di al più 40 caratteri. Quando l'utente inserisce il carattere "#" accetta un carattere soglia. Il programma calcola e visualizza tutti i caratteri successivi al carattere soglia. */

#include <stdio.h>

#define NMAX 10
#define STOP '#'

int main(int argc, char * argv[]) {

	char seq[NMAX], c, soglia;
	int i, ncar;

	scanf("%c", &c);
	i = 0;
	while(c != STOP) {
		seq[i] = car;
		i++;
		scanf("%c", &c);
	}
	ncar = i;
	scanf("%c", &soglia);
	for(i = 0; i < ncar; i++)
		if(seq[i] > soglia)
			printf("%c", seq[i]);
	printf("\n");
	
	return 0;
}
