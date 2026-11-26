#include <stdio.h>

int main (int argc, char * argv[]) {

	int n, fatt, i;
	
	do
		scanf("%d", &n);
	while(n<0);
	
	fatt = 1;
	i = 2;
	while(i <= n) {
		fatt *= i;
		i++;
	}
	
	printf("%d\n", fatt);
	
	return 0;

}
