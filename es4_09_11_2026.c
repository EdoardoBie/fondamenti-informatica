#include <stdio.h>

#define LMAX 50

void minMaxChar (char [], char *, char *);

int main (int argc, char * argv[]) {
	
	char s[LMAX], min, max;
	
	scanf("%s", &s);
	
	minMaxChar (s, &min, &max);	
	
	printf("%c %c", min, max);
	
	return 0;

}

void minMaxChar (char s[], char * min, char * max) {

	int i;
	char minChar, maxChar;
	
	min = s[1];
	max = s[1];
	
	for (i=1; i<LMAX; i++) {
		if (s[i]<min)
			min = s[i];
		else if (s[i]>max)
			max = s[i];
	}

	* min = minChar;
	* max = maxChar;
		
	return 0;
}
