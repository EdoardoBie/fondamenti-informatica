#include <stdio.h>

#define BASE 10

void cifraMinFreq (int, int *, int *);

int main (int argc, char * argv[]) {

	int val, minDigit, count;
	
	do
		scanf("%d", &val);
	while (val <= 0);
	
	cifraMinFreq(val, &minDigit, &count);
	minDigit = output[0];
	count = output[1];
	
	printf("%d %d", minDigit, count);
	
	return 0;

}

void cifraMinFreq (int val, int * minDigit, int * count) {
	
	int i, vmin;
	int cifra;
	
	vmin = val % BASE;
	i = 1;
	val = val / BASE;
	
	while (val > 0) {
		cifra = val % BASE;
		if (cifra < vmin) {
			vmin = cifra;
			i = 1;
		} else if (cifra == vmin)
			i++;
		val /= BASE;
	}
	
	*minDigit = vmin;
	*count = i;	 
}
