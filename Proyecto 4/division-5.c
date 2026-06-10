#include <stdio.h>
#include <assert.h>

struct div_t {
	int cociente;
	int resto;
} C, R;

int main (){
    int x, y;
    printf("Ingrese un valor para x:\n");
    scanf ("%d", &x);
    assert (x > 0);
    printf ("Ingrese un valor para y: \n");
    scanf ("%d", &y);
    assert (y > 0);
    C.cociente = x / y;
    R.resto = x % y;
    printf("El cociente es: %d, y el resto es: %d \n", C.cociente, R.resto);

    return 0;
}

/*Ejecucion del programa:
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejecutar 
Ingrese un valor para x:
5
Ingrese un valor para y: 
0
ejecutar: division-5.c:16: main: Assertion `y > 0' failed.
Abortado (`core' generado)
--
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejecutar 
Ingrese un valor para x:
7
Ingrese un valor para y: 
3
El cociente es: 2, y el resto es: 1 
--
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejecutar 
Ingrese un valor para x:
8
Ingrese un valor para y: 
2
El cociente es: 4, y el resto es: 0 
*/