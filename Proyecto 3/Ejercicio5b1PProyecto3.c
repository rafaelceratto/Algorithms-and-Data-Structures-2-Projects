#include <stdbool.h>
#include <stdio.h>

int main(void){
	int x, i;
	int res;
	printf("Ingrese un valor para x:");
	scanf ("%d", &x);
	printf ("Ingrese un valor para i:");
	scanf ("%d", &i);
	printf ("Ingrese un valor para res:");
	scanf ("%d", &res);
	res = 1;

	while (i<x && res) {
		res = res && (x%i !=0);
		i= i + 1;
		printf ("res=%d\n", res);
		printf ("i=%d\n", i);

	}
	return 0;
}

/* Ejemplos
>>./ejercicio5b
Ingrese un valor para x:9
Ingrese un valor para i:3
Ingrese un valor para res:6
res=0
i=4
>>./ejercicio5b
Ingrese un valor para x:6
Ingrese un valor para i:2
Ingrese un valor para res:4
res=0
i=3
>>./ejercicio5b
Ingrese un valor para x:6  
Ingrese un valor para i:4
Ingrese un valor para res:2
res=1
i=5
res=1
i=6
*/