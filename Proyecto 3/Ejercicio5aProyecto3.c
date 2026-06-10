#include <stdio.h>

int main(void) {
	int i, y;
	printf("Ingrese un valor para i\n");
	scanf ("%d", &i);
	y = 1;
	printf ("e%d:\n i=%d\n", y, i);

	while (i>0){
		i=i-1;
		y=y+1;
		printf ("e%d:\n El resultado es i=%d\n", y, i);
	}
	return 0;
}

/*Ejemplos
>>./ejercicio5a
Ingrese un valor para i
5
e1:
 i=5
e2:
 El resultado es i=4
e3:
 El resultado es i=3
e4:
 El resultado es i=2
e5:
 El resultado es i=1
e6:
 El resultado es i=0
>>./ejercicio5a
Ingrese un valor para i
1
e1:
 i=1
e2:
 El resultado es i=0
>>./ejercicio5a
Ingrese un valor para i
8
e1:
 i=8
e2:
 El resultado es i=7
e3:
 El resultado es i=6
e4:
 El resultado es i=5
e5:
 El resultado es i=4
e6:
 El resultado es i=3
e7:
 El resultado es i=2
e8:
 El resultado es i=1
e9:
 El resultado es i=0
