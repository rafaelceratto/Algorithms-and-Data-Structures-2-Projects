#include <stdio.h>
#include <assert.h>

int x;
int y;
int res;
int main () {
	printf("Ingrese 2 valores, primero para x, luego para y:\n");
	scanf ("%d %d", &x, &y);
	assert (x < y || x > y);
	if (x < y){
		res= x;
	}
	else {
		res= y;
	}
	printf ("El minimo es: %d\n", res);
	assert (x < y || x > y);
	return 0;

}

/*Prueba de ejercicio:
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejercicio2
Ingrese 2 valores, primero para x, luego para y:
6 4
El minimo es: 4
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejercicio2
Ingrese 2 valores, primero para x, luego para y:
1 1
ejercicio2: Ejercicio2minimo.c:10: main: Assertion `x < y || x > y' failed.
Abortado (`core' generado)
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejercicio2
Ingrese 2 valores, primero para x, luego para y:
5 6
El minimo es: 5
*/