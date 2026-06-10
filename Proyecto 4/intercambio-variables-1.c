#include <stdio.h>

int x, z, y, xaux, yaux, zaux;
int main (){
    printf("Ingrese valores para x, y, z :\n");
    scanf ("%d %d %d", &x, &y, &z);
    xaux = x ;
    yaux = y ;
    zaux = z ;
    z = xaux ;
    y = zaux ;
    x = yaux ;

    printf ("Los resultados luego del cambio de variable son los siguientes:\n z = %d, y = %d, x = %d\n", xaux, zaux, yaux);
	return 0;
}

/*Prueba del ejercicio:
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejercicio2
Ingrese valores para x, y, z :
4   
5
6
Los resultados luego del cambio de variable son los siguientes:
 z = 4, y = 6, x = 5
*/