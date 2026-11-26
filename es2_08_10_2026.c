/* 

		TEORIA
		
		int v[ <costante, nota a DESIGN TIME> ]
		
		DESIGN TIME = quando scrivo il codice
		
'array è una struttura ordinata e gli elementi sono accessibili in base alla loro posizione

Ciclo a conteggio = è un ciclo che ripete n volte un operazione mantenendo controllate le iterazione con un indice (spesso i). Con gli array è necessario questo tipo di ciclo.

Il ciclo for è un cotrutto ciclico che permette di fare più ordine. È una soluzione avanzata del while.


IL FOR USARLO SOLO PER I CICLI A CONTEGGIO COME AD ESEMPIO L'USO DI ARRAY, SE C'È UNA CONDIZIONE DA VERIFICARE USARE IL WHILE


Scrivere un programma che acquisisce 50 valori e visualizza di questi 50 solo quelli che hanno il valore >= al valor medio di tutti i valori acquisiti */

#include <stdio.h>

#define DIM 10

int main(int argc, char * argv[]) {

	/* IN C ANSI 89 LA VARIABILE i DEVE ESSERE DICHIARATA QUI E NON DENTRO IL FOR */
	int val[DIM], i;
	float avg;
	
	for(i=0; i<DIM; i++) {
		scanf("%d", &val[i]);
		avg += val[i];
	}
	
	avg = (float)avg / DIM;
	
	for(i=0; i<DIM; i++) {
		if (val[i] >= avg) {
			printf("\n%d", val[i]);
		}
	}

	return 0;
}
