#include <stdio.h>

#define LMAX 50
#define NON_TROVATO -1

int findFirst (char [], char);

int main (int argc, char * argv[]) {

	int pos;
	char stringa[LMAX + 1];
	char caratt;
	
	scanf("%s", &stringa);
	scanf(" %c", &caratt);

	pos = findFirst(stringa, caratt);
	
	printf("%d", pos);
	
	return 0;

}

int findFirst (char s[], char c) {
	
	int i;
	
	for (i=0; i<LMAX; i++)
		if (s[i] == c)
			return i;
	
	return NON_TROVATO;
}
