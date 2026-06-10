#include <stdio.h>

int main () {
	int x, y ;
	printf ("Ingrese el valor de x\n");
    scanf ("%d", &x);
    printf ("Ingrese el valor de la variable y\n");
    scanf ("%d", &y);
    y = y + y;
    printf ("Estado de y = %d\n", y);
    x = x + y;
    printf ( "Estado de x = %d\n", x);
    return 0;
}

/*Ejemplos
>>./ejercicio3
Ingrese el valor de x
2
Ingrese el valor de la variable y
1
Estado de y = 2
Estado de x = 4
>> ./ejercicio3
Ingrese el valor de x
6
Ingrese el valor de la variable y
89
Estado de y = 178
Estado de x = 184
>>./ejercicio3
Ingrese el valor de x
609
Ingrese el valor de la variable y
1
Estado de y = 2
Estado de x = 611
*/