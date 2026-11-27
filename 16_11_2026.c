/* Chiedere all'utente il nome di un file di testo di al più 80 caratteri che contiene senz'altro almeno 100 valori interi. Vogliamo contare e visualizzare il numero di valori primi che leggiamo da quel file */

#include <stdio.h>

#define DIM_NOME_FILE 80
#define DIM_FILE 100

int is_primo(int);

int main (int argc, char * argv[]) {

	char nomeFile[DIM_NOME_FILE+1];
	int i, cont;
	int val;
	FILE * fin;
	
	gets(nomeFile);
	/* Apertura file */
	fin = fopen(nomeFile, "r");
	if (fin) { /* Se fin è fiversa da NULL */
		cont = 0;
		for (i=0; i<NVAL; i++) {
			fscanf(fin, "%d", &val);
			if (is_primo(val))
				cont++;
		}
		fclose(fin);
		printf("%d\n", cont);
	} else {
		printf("Errore nell'accesso al file %d\n", nomeFile);
	}
	 	
	cont = 0;
	for (i=0; i<DIM_FILE; i++) {
		/* Lettura valori file */
		if (is_primo(val))
			cont++;
	}
	/* Chiusura del file */
	printf("%d\n", cont);
	
	return 0;

}
