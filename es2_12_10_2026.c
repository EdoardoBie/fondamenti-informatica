/* Scrivere un programma in C ANSI 89 che acquisice una sequenza di 20 caratteri (inseriti tutti di seguito e seguiti da un unico invio). Il programma analizza le sole lettere minuscole presenti nella sequenza ed individua quella meno frequente e modifica e visualizza la sequenza d'ingresso in cui tutte le sue occorrenza sono sostituite dal carattere '*'. A parità di frequenza si sceglie la lettera più avanti nell'ordine alfaetico (più vicina alla 'z'). Se la sequenza non contiene lettere minuscole, non viene effettuata alcune modifica (e la sequenza visualizzata è quella ricevuta in ingresso).

Esempio:

inresso trigonometria		(ci sono spazi per arrivare a 20 caratteri)
uscita: tringo*ometria */

#include <stdio.h>

#define DIM 20
#define ALFA ('z'-'a'+1)
#define SOST '*'

int main(int argc, char * argv[]) {
	char seq[DIM];
	int cont[ALFA];
	int i;
	int min;
	char car_da_sost;
	
	for (i = 0; i < ALFA; i++)
		cont[i] = 0;
	
	for (i = 0; i < DIM; i++)
		scanf ("%c", &seq[i]);
	
	return 0;
}



