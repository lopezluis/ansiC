#include <stdio.h>		// por printf, fputs, perror
#include <stdlib.h>		// por EXIT_SUCCESS, EXIT_FAILURE
#include "nodoLista.h"	// por la definición de la estructura NodoLista

int main(int argc, char *argv[])
{
	// Como este desarrollo no utiliza parámetros, validamos que no se pasen
	if (argc > 1)
	{
		if (fputs("Error: No se permiten parámetros por línea de comandos.\n", stderr) == EOF)
		{
			// La función perror mostrará el mensaje del parámetro ingresado, seguido de dos puntos, espacio,
			// mensaje de error del sistema y salto de línea
			perror("Error interno");
		}
		int i = 1;
		while (i < argc)
		{
			if (fprintf(stderr, " ¿%s?\n", argv[i]) == EOF)
			{
				perror("Error interno");
			}
			i++;
		}
		return EXIT_FAILURE;
	}

	// Puntero que tiene la lista en si misma, necesario para cualquier operación sobre ella, como agregar,
	// eliminar o recorrer los datos.
	struct NodoLista *cabeza = NULL;  // Ahora la lista está vacía, no tiene nodos, por lo que el puntero es NULL.

	listaMostrar(cabeza);	// Mostrar la lista vacía, tonto, solo que la función tiene que poder recibir un puntero nulo
							// y no mostrar nada, sin cometer errores.

    // Agregar a la lista 2 datos de ejemplo:
	{
		// apellidoAuxiliar y nombreAuxiliar son locales a este pequeño ámbito inventado.
	    char *apellidoAuxiliar = (char *)malloc(20 * sizeof(char));
	    if (apellidoAuxiliar == NULL)
	    {
	        perror("Error al asignar memoria");
	        return EXIT_FAILURE;
	    }

	    char *nombreAuxiliar = (char *)malloc(20 * sizeof(char));
	    if (nombreAuxiliar == NULL)
	    {
	        perror("Error al asignar memoria");
	        return EXIT_FAILURE;
	    }

	    apellidoAuxiliar = "García";
	    nombreAuxiliar = "Juan";

		// En ANSI C, no existe un sufijo específico para literales numéricos que los convierta directamente en unsigned char,
		// los literales enteros son por defecto son int. En su lugar, obligatoriamente usamos un cast explícito para aprovechar
		// la optimización del compilador. No ponemos, tontamente, el número 30 pelado, porque el compilador lo trataría como un
		// int, que en compiladores modernos es un entero de 32 bits con signo.
	    cabeza = nodoListaAgregarPrimero(1UL, apellidoAuxiliar, nombreAuxiliar, (unsigned char)30);
	    if(cabeza == NULL)
	    {
	        return EXIT_FAILURE;
	    }
	}

	{
	    char *apellidoAuxiliar = (char *)malloc(20 * sizeof(char));
	    if (apellidoAuxiliar == NULL)
	    {
	        perror("Error al asignar memoria");
	        return EXIT_FAILURE;
	    }

	    char *nombreAuxiliar = (char *)malloc(20 * sizeof(char));
	    if (nombreAuxiliar == NULL)
	    {
	        perror("Error al asignar memoria");
	        return EXIT_FAILURE;
	    }

	    apellidoAuxiliar = "Perez";
	    nombreAuxiliar = "Ana";

	    if(nodoListaAgregar(&cabeza, 2UL, apellidoAuxiliar, nombreAuxiliar, 20) == EXIT_FAILURE)
	    {
	        return EXIT_FAILURE;
	    }
	}

    // Mostrar el contenido de la lista, para verificar que se hayan agregado los datos correctamente:
    listaMostrar(cabeza);

	return EXIT_SUCCESS;
}
