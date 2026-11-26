#include <stdio.h>

typedef struct frac_s {
		int num, den;
	} frac_t;

int main (int argc, char * argv[]) {

	frac_t f1, f2, somma, differenza, prodotto, quoziente;

	float rsomm, rdiff, rprod, rrapp;

	scanf("%f", &f1.num);
	
	do {
		scanf("%f", &f1.den);
	} while(f1.den != 0);
	
	
	scanf("%f", &f2.num);
	
	do {
		scanf("%f", &f2.den);
	} while(f2.den != 0);
	
	somma.num = f1.num * f2.den + f2.num * f1.den;
	somma.den = f1.den * f2.den;
	rsomm = (float)somma.num / somma.den;
		
	differenza.num = f1.num * f2.den + f2.num * f1.den;
	differenza.den = f1.den * f2.den;
	rdiff = (float)differenza.num / differenza.den;
	
	prodotto.num = f1.num * f2.num;
	prodotto.den = f1.den * f2.den;
	rprod = (float)prodotto.num / prodotto.den;
	
	quoziente.num = f1.num * f2.den;
	quoziente.den = f1.den * f2.num;
	rrapp = (float)quoziente.num / quoziente.den;
	
	printf("%d/%d = %f\n", somma.num, somma.den, rsomm);
	printf("%d/%d = %f\n", differenza.num, differenza.den, rdiff);
	printf("%d/%d = %f\n", prodotto.num, prodotto.den, rprod);
	printf("%d/%d = %f\n", quoziente.num, quoziente.den, rrapp);
	
	return 0;

}
