/* Ejercico 2 */

#include <stdio.h>
#include <stdbool.h>

int main(void)
{
	int x, y, z, b, w ;
	bool exp1, exp2, exp3;

	printf ("Valor de x\n");
	scanf ("%d", &x);
	printf ("Valor de y\n");
	scanf ("%d", &y);
	printf ("Valor de z\n");
	scanf ("%d", &z);
	printf ("Valor de b\n");
	scanf ("%d", &b);
	printf ("Valor de w\n");
	scanf ("%d", &w);

	exp1 = x % 4 == 0;
	exp2 = x + y == 0 && y - x == (-1) * z;
	exp3 = !b && w;

	printf("Valor de e1: %d\n", exp1);
	printf("Valor de e1: %d\n", exp2);
	printf("Valor de e1: %d\n", exp3);
	return 0;
}

/*
>>./ejercicio2
Valor de x
4
Valor de y
-4
Valor de z
8
Valor de b
1
Valor de w
0
Valor de e1: 1
Valor de e1: 1
Valor de e1: 0
*/