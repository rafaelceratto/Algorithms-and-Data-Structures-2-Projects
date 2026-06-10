#include <stdio.h>
#include <assert.h>

int n;
int suma = 0;
int i;
int suma_hasta (int n){
	while (i <= n){
		suma += i;
	i++;
}
}
int main(){
	printf("Ingrese un valor para la sumatoria\n");
	scanf ("%d", &n);
    assert (n>=0);

	suma_hasta(n);

	printf("El resultado de la sumatoria es:¡%d!\n", suma );
	return 0; 
}

/*Prueba del ejercicio:
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejercicio3
Ingrese un valor para la sumatoria
4
El resultado de la sumatoria es:¡10!
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejercicio3
Ingrese un valor para la sumatoria
3
El resultado de la sumatoria es:¡6!
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejercicio3
Ingrese un valor para la sumatoria
-5
ejercicio3: Ejercicio3.c:15: main: Assertion `n>=0' failed.
Abortado (`core' generado)
*/