#include <stdio.h>

int pedir_entero (char name)
{
	int valor;
	printf("Insertar un valor para la variable %c:", name);
	scanf ("%d", &valor);
	return valor;
}

void imprimir_entero (int x, char name)
{
	printf ("El valor de la variable %c es %d\n",name, x);
}

int main (void)
{
	int n;
	n = pedir_entero ('n');
	imprimir_entero (n, 'n');
	return 0;
}