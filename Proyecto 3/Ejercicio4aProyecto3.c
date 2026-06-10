#include <stdio.h>
 
int main(void){
	int x , y;
	printf ("Ingrese un valor para x e y\n");
	scanf ("%d %d", &x, &y);

	if ( x >= y) {
		printf ("El valor de x e y es: %d %d\n", x, y);
		x=0;
		printf ("El valor de x e y es: %d %d\n", x, y);
    }
    else {
    	printf ("El valor de x e y es: %d %d\n", x, y);
    	x=2;
    	printf ("El valor de x e y es: %d %d\n", x, y);
    }
    printf ("El valor de x e y es: %d %d\n", x, y);
    return 0;
}

/*Ejemplos
>>./ejercicio4
Ingrese un valor para x e y
2 5
El valor de x e y es: 2 5
El valor de x e y es: 2 5
El valor de x e y es: 2 5
>>./ejercicio4
Ingrese un valor para x e y
1 5
El valor de x e y es: 1 5
El valor de x e y es: 2 5
El valor de x e y es: 2 5
>>./ejercicio4
Ingrese un valor para x e y
7 9
El valor de x e y es: 7 9
El valor de x e y es: 2 9
El valor de x e y es: 2 9
*/