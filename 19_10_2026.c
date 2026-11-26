/* Scrivere un programma che acquisisce dall'utente una sequenza di caratteri terminata quando l'utente inserisce il carattere '#'. I caratteri che l'utente inserisce sono al più 25. Dopo l'acquisizione il programma calcola, conta e visualizza il numero di caratteri alfabetici che ha inserito l'utente. */

#include <stdio.h>

#define NELEM 25

in main(int argc, char * argv[]) {
	
	string seq[NELEM+1];
	int i, num;
	
	gets(seq);
	num = 0;
	for (i=0; seq[i] != '\0'; i++)
		if(seq[i] >= 'a' && seq[i] <= 'z' || 
		seq[i] >= 'A' && seq[i] <= 'Z')
			num++;
	
	printf("%d\n", num);
	return 0;
}
