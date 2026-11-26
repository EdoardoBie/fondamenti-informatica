/* Chiedere all'utente una stringa di al più 50 caratteri e abbiamo in memoria una variabile che contiene questa stringa contentente solo caratteri numerici */

#include <stdio.h>

#define NELEM 50

int main (int argc, char * argv[]) {

	char s_in[NELEM+1], s_out[NELEM+1];
	int i, pos;
	
	gets(s_in);
	pos = 0;
	for (i=0; s_in[i]!='\0';i++)
		if (s_in[i] >= '0' && s_in[i] <= '9') {
			s_out[pos] = s_in[i];
			pos++;
		}

	return 0
}
