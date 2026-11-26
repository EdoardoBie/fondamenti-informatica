#include <stdio.h>

int main (int argc, char * argv[]) {

	int val0, val, sum, min, max, i;
	float avg;
	bool exit;
	
	scanf("%d", &val);
	val0 = val;
	min = val;
	max = val;	
		
	sum = 0;
	exit = false;
	
	do {
		sum += val;
	
		scanf("%d", &val);
		
		if (val < min) {
			min = val;
		} else if (val > max) {
			max = val;
		}
		
		if (val == val0) {
			exit = true;
		}
		
		i++;
	} while (!exit);
	
	avg = (float)sum/i;
	
	printf("%dmin\t%dmax\t%favg\t", min, max, avg);
	
	return 0;

}
