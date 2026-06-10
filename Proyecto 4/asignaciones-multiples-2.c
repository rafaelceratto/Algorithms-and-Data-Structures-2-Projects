#include <stdio.h>

int main (){
	int x, y, xaux, yaux;

	printf("Ingrese un valor para la variable x:\n");
	scanf ("%d", &x);

	printf("Ingrese un valor para la variable y:\n");
	scanf ("%d", &y);

	printf("La precondicion indica que x = %d, e y = %d\n", x, y);

	xaux = x;
	yaux = y;
    x = xaux + 1;
    y = xaux + yaux;

	printf("La postcondicion indica que x = %d, e y = %d\n", x, y);
	
	return 0;
}

/*Ejecucion del programa:
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejecutar 
Ingrese un valor para la variable x:
4
Ingrese un valor para la variable y:
6
La precondicion indica que x = 4, e y = 6
La postcondicion indica que x = 5, e y = 10
*/