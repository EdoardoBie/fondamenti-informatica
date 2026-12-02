/* Scrivere un programma che ricevuti da riga di comando una serie di parametri o argomenti, li visualizza in ordine inverso. */

#include <stdio.h>

int main(int argc, char * argv[]) {

	int i;
	
	printf("ARGC: %d\n\n", argc);
	
	printf("ARGV REVERSED:\n");
	for (i=argc-1; i>=0; i--) {
		printf("%s\n", argv[i]);
	}

	return 0;
}
