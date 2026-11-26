/*
	FILE * : Tipo di canali/stream accesso a file
	FILE * fopen(char nomeFile[], char modalita[]);
	
	"r" : lettura
	"w" : scrittura
	"a" : append
	"r+" : leggo e scrivo in fondo
	
	Se l'apertura fallisce viene restituito il valore NULL
	
	Chiusura di un file : int fclose(FILE *)
	
	Lettura di un file : int fscanf(FILE * canale, char formato[], ...);
	Lettura di file con gets() : char * fgets(char buffer[], int dimensione, FILE * canale);
	
	Scrittura di un file : int fprint(FILE * canale, char formato[], ...);
	
	Fine del file - Found End Of File : int feof(FILE * canale);
	
 */
