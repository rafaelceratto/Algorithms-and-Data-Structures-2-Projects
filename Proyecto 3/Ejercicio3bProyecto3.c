#include <stdio.h>

int main() {
	int x, y;
	printf("Ingrese el valor de la variable x\n");
    scanf ("%d", &x);
    printf ("Ingrese el valor de la variable y\n");
    scanf ("%d", &y);
    x = x + y;
    printf ("Estado de x = %d\n", x);
    y = y + y;
    printf ("Estado de y = %d\n", y);
    return 0;
}

/*Ejemplos
>>./ejercicio3
Ingrese el valor de la variable x
4
Ingrese el valor de la variable y
2
Estado de x = 6
Estado de y = 4
>>./ejercicio3
Ingrese el valor de la variable x
6
Ingrese el valor de la variable y
8
Estado de x = 14
Estado de y = 16
>> ./ejercicio3
Ingrese el valor de la variable x
5 
Ingrese el valor de la variable y
9
Estado de x = 14
Estado de y = 18
*/


