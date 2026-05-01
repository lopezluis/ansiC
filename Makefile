#############################################################################
# Makefile para construir el ejecutable: punteroEnC
#############################################################################

# Para construir un ejecutable con información de depuración hacer:
#  gcc -g3 -fno-inline -O0 -Wall -Wextra punteroEnC.c -o punteroEnC
# o con este Makefile:
#  make clean
#  make

# Para suprimir información de depuración en el ejecutable,
# quitar de CFLAGS los modificadores:
# -g3 -fno-inline -O0
# y agregar
# -g0

CC = gcc
# Agregar información de depuración
CFLAGS = -m64 -g3 -fno-inline -O0 -Wall -Wextra
# Sin info de depuración, para producción
#CFLAGS = -m64 -g0 -Wall -Wextra
LIBDIR = -L/usr/lib/x86_64-linux-gnu
LIBS = $(LIBDIR) -lc
# LDFLAGS = -melf_x86_64 --entry main
# LDFLAGS = -melf_x86_64 # Para ld
LDFLAGS = 
INCPATH = -I/usr/include
LINK = /usr/bin/ld
RM = /usr/bin/rm
RMFLAGS = --verbose --force

# Dependencias.

####### Files

SOURCES	= $(wildcard *.c)
OBJECTS	= $(patsubst %.c,%.o,$(SOURCES))
TARGET	= punteroEnC

####### Compile rules

.SUFFIXES: .o .c

.c.o:
	$(CC) -c $(CFLAGS) -o $@ $<

####### Build

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CC) $(LDFLAGS) $(LIBS) $(OBJECTS) -o $@

clean:
	$(RM) $(RMFLAGS) $(TARGET) $(OBJECTS)
