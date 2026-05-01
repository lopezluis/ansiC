#ifndef NODOLISTA_H
#define NODOLISTA_H

struct NodoLista {
    unsigned long id;   	// Campo de ejemplo, como un identificador de un registro de base de datos
    char *apellido;			// Un apellido
    char *nombre;			// Un nombre
    unsigned char edad;		// La edad de la persona
    struct NodoLista *proximo;	// Puntero al siguiente nodo del mismo tipo
};

struct NodoLista *nodoListaAgregarPrimero(const unsigned long, char *const, char *const, const unsigned char);
int nodoListaAgregar(struct NodoLista **, const unsigned long, char *const, char *const, const unsigned char);
void listaMostrar(struct NodoLista *);

#endif // NODOLISTA_H
