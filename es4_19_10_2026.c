/* Scrivere un programma che acquisisce una stringa di al più 20 caratteri. Per ogni carattere 'car' contenuto nella sequenza, a partire dall'ultimo, visualizziamo il carattere e quante volte compare. */

#include <stdio.h>

#define N 20

int main (int argc, char * argv[]) {

	char c[N+1], c_out[N+1];
	int i, j;
	
	gets(c);
	
	for (i=0; c[i]!='\0'; i+=2) {
		for (j=0; c[N-j-1] == c[N-j-2]; j++);
		printf("%d", j);
		c_out[i] = c[N-i-1];
		c_out[i+1] = j;
	}
	
	for (i=0; c_out[i]!='\0'; i++)
		printf("%c", c_out[i]);
	
	return 0;
}
