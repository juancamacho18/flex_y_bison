#include <stdio.h>
#include <ctype.h>

int main(int argc, char *argv[]) {
    FILE*archivo=stdin;
    if (argc>1) {
        archivo=fopen(argv[1], "r");
        if (!archivo) {
            perror("Error al abrir el archivo");
            return 1;
        }
    }

    int caracteres=0, palabras=0, lineas=0;
    int dentropalabra=0, c;

    while ((c=fgetc(archivo))!=EOF) {
        caracteres++;

        if (c=='\n')
            lineas++;

        if (isspace(c)) {
            dentropalabra = 0;
        } else if (!dentropalabra) {
            dentropalabra = 1;
            palabras++;
        }
    }

    printf("\nLineas: %d, palabras: %d, caracteres: %d\n", lineas, palabras, caracteres);

    if (archivo!=stdin)
        fclose(archivo);

    return 0;
}
