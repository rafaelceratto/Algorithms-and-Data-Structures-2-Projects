#include <stdio.h>

int main(void){
	int x, y, z, m ;
	printf("Ingrese valores para las siguientes variables x y z m\n");
	scanf ("%d %d %d %d", &x, &y, &z, &m);
	if (x < y){
		printf ("El valor de x, y, z, m es: %d %d %d %d\n", x, y, z, m);
		m = x;
		printf ("El valor de x, y, z, m es: %d %d %d %d\n", x, y, z, m);
	}
	else{
		printf ("El valor de x, y, z, m es: %d %d %d %d\n", x, y, z, m);
		m = y;
		printf ("El valor de x, y, z, m es: %d %d %d %d\n", x, y, z, m);
	}
	printf ("El estado final de x, y, z, m es: %d %d %d %d\n", x, y, z, m);
	return 0;
}

/*Ejemplo
>> ./ejercicio4
Ingrese valores para las siguientes variables x y z m
5 4 8 0
El valor de x, y, z, m es: 5 4 8 0
El valor de x, y, z, m es: 5 4 8 4
El estado final de x, y, z, m es: 5 4 8 4
>> ./ejercicio4
Ingrese valores para las siguientes variables x y z m
6 5 1 9
El valor de x, y, z, m es: 6 5 1 9
El valor de x, y, z, m es: 6 5 1 5
El estado final de x, y, z, m es: 6 5 1 5
>> ./ejercicio4
Ingrese valores para las siguientes variables x y z m
1 2 3 4
El valor de x, y, z, m es: 1 2 3 4
El valor de x, y, z, m es: 1 2 3 1
El estado final de x, y, z, m es: 1 2 3 1
*/