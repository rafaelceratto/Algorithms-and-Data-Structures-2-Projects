#include <stdio.h>

int main (){
	int x, y, z, xaux, yaux, zaux;

	printf("Ingrese un valor para la variable x:\n");
	scanf ("%d", &x);

	printf("Ingrese un valor para la variable y:\n");
	scanf ("%d", &y);
    
	printf("Ingrese un valor para la variable z:\n");
	scanf ("%d", &z);


	printf("La precondicion indica que x = %d, y = %d, z = %d \n", x, y, z);

	xaux = x;
	yaux = y;
    zaux = z;
    x = yaux;
    y = yaux + xaux + zaux;
    z = yaux + xaux;

	printf("La postcondicion indica que x = %d, y = %d, z = %d \n", x, y, z);
	
	return 0;
}

/*Ejecucion del programa:
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejecutar 
Ingrese un valor para la variable x:
4
Ingrese un valor para la variable y:
2
Ingrese un valor para la variable z:
3
La precondicion indica que x = 4, y = 2, z = 3 
La postcondicion indica que x = 2, y = 9, z = 6 
*/