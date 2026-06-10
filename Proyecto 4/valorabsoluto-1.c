#include <stdio.h>
#include <assert.h>

int n;
int res;
int main (){
    
    printf("A continuacion ingrese un numero entero:\n");
    scanf ("%d", &n);
    if (n < 0) {
    	res = -n;
    }
    else {
    	res = n;
    }
    printf ("El valor absoluto del numero ingresado es = %d\n", res);
    assert (res >= 0);
	return 0;
}

/*Prueba del ejercicio:
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejercicio2
A continuacion ingrese un numero entero:
-5
El valor absoluto del numero ingresado es = 5
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejercicio2
A continuacion ingrese un numero entero:
5
El valor absoluto del numero ingresado es = 5
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejercicio2
A continuacion ingrese un numero entero:
1
El valor absoluto del numero ingresado es = 1
*/