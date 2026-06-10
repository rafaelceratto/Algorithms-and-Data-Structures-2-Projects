#include <stdio.h>
#define N 5

int prim_iguales (int n_max, int a[]);
void pedir_arreglo (int n_max, int a[]);
void imp_long (int len);
void estrella (int n, int j);

int main (){
	int n_max ;
    printf ("Ingrese un valor maximo para el arreglo: \n");
    scanf ("%d", &n_max);


	int a[N];
	pedir_arreglo (N, a);
	int len = prim_iguales (N, a);
	imp_long(len);
	estrella(len,a[0]);

	return 0;
}

int prim_iguales (int n_max, int a[]){
   int i = 1;
   while (a[i] == a[0]){
 	i++;
 }

	return i;
}

void imp_long (int len){
	printf ("El tramo mas largo de numeros iguales consta de %d elementos.\n", len);
}

void estrella (int n, int j){
	int m;
	m = 1;
	while (m <= n){
		printf ("%d.\n", j);
		m++;
	}
}
void pedir_arreglo(int n_max, int a[]){
	int i;
	i = 0;

	while (i < n_max){
		printf("Ingrese un valor para la posicion %d:\n", i );
		scanf ("%d", &a[i]);
		i = i +1;
	}
}

/* Ejecucion del programa:
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejecutar 
Ingrese un valor maximo para el arreglo: 
4
Ingrese un valor para la posicion 0:
2
Ingrese un valor para la posicion 1:
2
Ingrese un valor para la posicion 2:
2
Ingrese un valor para la posicion 3:
3
Ingrese un valor para la posicion 4:
2
El tramo mas largo de numeros iguales consta de 3 elementos.
2.
2.
2.
*/