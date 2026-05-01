#include <stdio.h>		// por perror
#include <stdlib.h>		// por EXIT_SUCCESS, EXIT_FAILURE
#include "nodoLista.h"	// por la definición de la estructura NodoLista

struct NodoLista *nodoListaAgregarPrimero(const unsigned long idParam, char *const apellidoParam, char *const nombreParam,
	const unsigned char edadParam)
{
	// Agregar dato a la lista
	struct NodoLista *nodo = (struct NodoLista *)malloc(sizeof(struct NodoLista));
	if (nodo == NULL)
	{
		perror("Error al asignar memoria");
		return NULL;
	}
	nodo->id = idParam;
	nodo->apellido = apellidoParam;
	nodo->nombre = nombreParam;
	nodo->edad = edadParam;
	nodo->proximo = NULL;
	return nodo;
}

int nodoListaAgregar(struct NodoLista **inicio, const unsigned long idParam, char *const apellidoParam, char *const nombreParam,
    const unsigned char edadParam)
{
	// Agregar dato a la lista
	struct NodoLista *nodo = nodoListaAgregarPrimero(idParam, apellidoParam, nombreParam, edadParam);
	if (nodo == NULL)
	{
		return EXIT_FAILURE;
	}

	if (inicio == NULL)
	{
		// La lista está vacía, el nuevo nodo será el primero de la lista.
		*inicio = nodo;
    }
	else
	{
		// Inserto al principio de la lista por velocidad de ejecución. Al final de la lista, sería más claro y menos performante.
		struct NodoLista *auxiliar = *inicio;	// Guardo el puntero en una variable auxiliar, para usarlo en el nodo nuevo,
												// que se insertará al principio de la lista.

		*inicio = nodo;
		nodo->proximo = auxiliar;
	}
	return EXIT_SUCCESS;
}

void listaMostrar(struct NodoLista *lista)
{
	while (lista != NULL)
	{
		printf("ID: %lu, Apellido: %s, Nombre: %s, Edad: %u\n", lista->id, lista->apellido, lista->nombre, lista->edad);
		lista = lista->proximo;
	}
}
