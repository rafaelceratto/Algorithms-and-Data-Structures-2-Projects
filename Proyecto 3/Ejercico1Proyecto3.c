/*Ejercicio 1*/

#include <stdio.h>

int main (void)
{
	int x, y, z ;
	printf ("ingrese un valor para x\n");
	scanf ("%d", &x);
	printf ("ingrese un valor para y\n");
	scanf ("%d", &y);
	printf ("ingrese un valor para z\n");
	scanf ("%d", &z);
	printf ("resultado: %d\n", x + y +1);
	printf ("resultado: %d\n", z * z + y * 45 - 15 * x);
	printf ("resultado: %d\n", y - 2 == (x *3 + 1) % 5);
	printf ("resultado: %d\n", y / 2 * x);
	printf ("resultado: %d\n", y < x *z);
	return 0;
}

/*Ejemplos:
>> gcc -Wall -Wextra -std=c99 Proyecto3.c -o ejercicio1
>> ./ejercicio1
ingrese un valor para x
7
ingrese un valor para y
3
ingrese un valor para z
5
resultado: 11
resultado: 55
resultado: 0
resultado: 7
resultado: 1
>>./ejercicio1
ingrese un valor para x
1
ingrese un valor para y
10
ingrese un valor para z
8
resultado: 12
resultado: 499
resultado: 0
resultado: 5
resultado: 0
*/
