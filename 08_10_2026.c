/* Scrivere un programma che chieda all'utente di inserire 50 valori interi e calcola il valore minimo, il valore massimo e la media dei valori acquisiti */

#include <stdio.h>

#define DIM 10

int main (int argc, char * argv[]) {
	int val;
	int min, max, sum;
	int i;
	float avg;
	
	scanf("%d", &val);
	min = val;
	max = sum = val;
	i = 1;
	
	while (i < DIM) {
		scanf("%d", &val);
		if (val < min) {
			min = val;
		} else if (val > max) {
			max = val;
		}
		sum += val;
		i++;
	}
	
	avg = (float)sum / DIM;
	printf("%dmin\t%dmax\t%favg", min, max, avg);
	
	return 0;
}
