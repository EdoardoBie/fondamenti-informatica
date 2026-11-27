#include <stdio.h>

#define DIM_FILE_NAME 80
#define DIM_FILE 1000
#define DIM_CAMPO_MAX 12
#define DIM_COORDINATE_ALBERO 2

int leggi_file(char file_name[], char val[]);

void stampa_valori(int dim, char val[], int i);

int checkDistanza(int dim_campo, char maiusc_caratt[][], pos_albero[][]);

typedef struct file {
    int dim_campo;
    char maiusc_caratt[DIM_CAMPO_MAX][DIM_CAMPO_MAX];
    int pos_albero[DIM_COORDINATE_ALBERO][DIM_COORDINATE_ALBERO];
} c_file;

int main(int argc, char * argv[]) {
    char file_name[DIM_FILE_NAME + 1];
    int i, dim;
    char val[DIM_FILE + 1];
    
    c_file file;

	// Ottieni nome file
    scanf("%s", file_name);

	// Leggi file e ottieni dimensione
    dim = leggi_file(file_name, val);
    
    // Stampa valori
	stampa_valori(dim, val, i);
	
	// PASSARE ALLE FUNZIONI DI CHECK

    return 0;
}

int leggi_file(char file_name[], char val[]) {
    FILE *fin;
    int dim = 0;

    fin = fopen(file_name, "r");
    if (fin) {
        while (fscanf(fin, "%c", &val[dim]) == 1) {
            dim++;
        }
        fclose(fin);
        return dim;
    } else {
        return -1;
    }
}

void stampa_valori(int dim, char val[], int i) {
    if (dim != -1) {
        for (i = 0; i < dim; i++) {
            printf("%c", val[i]);
        }
    } else {
        printf("Si è verificato un errore con la lettura del file!");
    }
}

int checkDistanza(int ordine, cella_t griglia[][MAX]) {
    int i, j;
    int ultima_pos;
    
    /* RIGHE */
    for(i = 0; i < ordine; i++) {
        ultima_pos = -1;
        for(j = 0; j < ordine; j++) { 0 x 2 x 4 5
            if (griglia[i][j].isAlbero == 1)
                if (ultima_pos != -1 && (j - ultima_pos) == 1) {
                    return 0;
                }
                ultima_pos = j;
            }
        }
    }
    
    /* COLONNE */
    for(j = 0; j < ordine; j++) {
        ultima_pos = -1;
        for(i = 0; i < ordine; i++) {
            if (griglia[i][j].isAlbero == 1) {
                if (ultima_pos != -1 && (i - ultima_pos) == 1) {
                    return 0;
                }
                ultima_pos = i;
            }
        }
    }
    
    /* DIAGONALI */
    for(i = 0; i < ordine; i++) {
        for(j = 0; j < ordine; j++) {
            if (griglia[i][j].isAlbero == 1) {
                if (i + 1 < ordine && j + 1 < ordine && griglia[i + 1][j + 1].isAlbero == 1) {
                    return 0;
                }
                
                if (i + 1 < ordine && j - 1 >= 0 && griglia[i + 1][j - 1].isAlbero == 1) {
                    return 0;
                }
            }
        }
    }
    
    return 1;
}
