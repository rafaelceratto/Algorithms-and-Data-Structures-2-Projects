#include <stdio.h>
#include <stdbool.h>

int main () {
	int x, y, i;
	printf("Ingrese un valor para x:");
	scanf ("%d", &x);
	printf ("Ingrese un valor para y:");
	scanf ("%d", &y);
	i= 0;

	while (x>=y) {
		x = x - y;
		i = i + 1;
		printf ("i vale %d, x vale %d \n", i, x);


	}
	printf ("Fin del bucle, y entra %d veces en x\n", i);
	return 0;
}

/*Ejemplos
>>./ejercicio5b
Ingrese un valor para x:4
Ingrese un valor para y:6
Fin del bucle, y entra 0 veces en x
>>./ejercicio5b
Ingrese un valor para x:3
Ingrese un valor para y:3
i vale 1, x vale 0 
Fin del bucle, y entra 1 veces en x
>>./ejercicio5b
Ingrese un valor para x:6
Ingrese un valor para y:3
i vale 1, x vale 3 
i vale 2, x vale 0 
Fin del bucle, y entra 2 veces en x
