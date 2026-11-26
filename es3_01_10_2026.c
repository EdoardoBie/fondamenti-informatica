#include <stdio.h>

int main (int argc, char * argv[]) {

	int n, sum;
	
	scanf("%d", &n);
	
	if (n<0) {
		n = -n;
	}
	
	sum = 0;
	
	do {
		sum += n % 10;
		n /= 10;
	} while (n>0);
	
	printf("%d\n", sum);
	
	return 0;

}
