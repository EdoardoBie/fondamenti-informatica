/* Scrivere un programma che riceve in ingresso da linea di comando il nome di un file di testo ASCII e visualizza il suo contenuto */

#define <stdio.h>

int main(int argc, char * argv[]) {

	char nome_file;
	FILE * fin;
	char car;
	
	if (argc == 2) {
		nome_file = argv[1]
		if (fin == fopen(nomeFile, "r"))) {
			while(fscanf(fin, "%c", &car) > 0)
				printf("%c", car);
			fclose(fin);
		} else
			printf("File %s non accessibile\n", nome_file);		
	} else
		printf("Parametri non compatibili\n");
	
	return 0;
}
