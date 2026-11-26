/* Scrivere un programma che acquisisca una sequenza di al più 40 caratteri che termina quando l'utente inserisce il carattere "#". Il programma calcola e visualizza il numero di vocali minuscole trovate nella sequenza. */

#include <stdio.h>

#define STOP '#'

int main(int argc, char * argv[]) {

	int cont;
	char c;
	
	cont = 0;
	scanf("%c", &c);
	while (c != STOP) {
		if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
			cont++;
		scanf("%c", &c);
	}
	printf("%d\n", cont);
	
	return 0;
}
