#include <stdio.h>
#include <assert.h> 

int n;
int i;

void hola_hasta (int n){
	for (int i = 0; i < n; i++){
		printf("Hola\n");
	}
}
int main (void) {
	printf ("Cuantas veces imprimo Hola:\n");
	scanf ("%d", &n);
    assert (n > 0);
	hola_hasta(n);
	return 0;
}


/*Prueba del ejercicio:
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejercicio1
Cuantas veces imprimo Hola:
5
Hola
Hola
Hola
Hola
Hola
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejercicio1
Cuantas veces imprimo Hola:
3
Hola
Hola
Hola
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejercicio1
Cuantas veces imprimo Hola:
-1
ejercicio1: Ejercicio1A.c:15: main: Assertion `n > 0' failed.
Abortado (`core' generado)
*/