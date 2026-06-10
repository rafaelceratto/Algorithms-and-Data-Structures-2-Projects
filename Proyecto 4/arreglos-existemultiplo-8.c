#include <stdio.h>
#include <stdbool.h>

void pedir_arreglo(int n_max, int a[]){
	int i;
	i = 0;

	while (i < n_max){
		printf("Ingrese un valor para la posicion %d:\n", i );
		scanf ("%d", &a[i]);
		i = i +1;
	}
}

bool existe_multiplo(int m, int n_max, int a[]){
	bool b;
	int i;
	i = 0;
	b = true;
	while (i < n_max){
		if (a[i] % m == 0 && b){
			b = true;
		}
		else {
			b = false;
		}
		return b;
	}
}

int main (){
	int n_max, m;
	bool n;
	printf ("Ingrese un tamaño maximo para el arreglo \n");
	scanf ("%d", &n_max);
	printf ("Ingrese un valor para m \n");
	scanf ("%d", &m);

	int a[n_max];
	pedir_arreglo (n_max , a);
    n = existe_multiplo (m, n_max, a);
    if (n){
		printf("Existe algun elemento que es multiplo de m \n");
	}
	else{
		printf("Ningun elemento es multiplo de m \n");
	}
	return 0;
}

/*Ejecucion del programa:
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejecutar 
Ingrese un tamaño maximo para el arreglo 
3
Ingrese un valor para m 
2
Ingrese un valor para la posicion 0:
2
Ingrese un valor para la posicion 1:
4
Ingrese un valor para la posicion 2:
7
Existe algun elemento que es multiplo de m 
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejecutar 
Ingrese un tamaño maximo para el arreglo 
3
Ingrese un valor para m 
7
Ingrese un valor para la posicion 0:
2
Ingrese un valor para la posicion 1:
4
Ingrese un valor para la posicion 2:
6
Ningun elemento es multiplo de m 
/*