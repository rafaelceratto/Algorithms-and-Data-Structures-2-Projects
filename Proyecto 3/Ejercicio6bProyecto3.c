#include <stdbool.h>
#include <stdio.h>

bool pedir_booleano (char name){
	int y;
	bool b;
	printf("Ingrese un booleano para asignar a la variable %c debe ser (0 o 1) :", name);
	scanf ("%d", &y) ;
	b=y;
	return b;
}

void imprimir_booleano (bool x, char name) {
	printf ("El booleano %c es %d\n", name, x);
}

int main(void) {
	int n;
	n = pedir_booleano ('n');
	imprimir_booleano (n, 'n');
	return 0;
}
/*Ejemplos
>>./ejercicio6b
Ingrese un booleano para asignar a la variable n debe ser (0 o 1) :1
El booleano n es 1
>>./ejercicio6b
Ingrese un booleano para asignar a la variable n debe ser (0 o 1) :0
El booleano n es 0
*/