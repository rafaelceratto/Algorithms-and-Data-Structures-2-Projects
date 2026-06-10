#include <stdio.h>
void pedir_arreglo(int n_max, int a[]);
void imprimir_arreglo(int n_max, int a[]);

int main() {
    int n_max; 
    printf("Ingrese el tamaño máximo del arreglo: ");
    scanf("%d", &n_max);
    
    int a[n_max]; 
    pedir_arreglo(n_max, a);
    imprimir_arreglo(n_max, a);

    return 0;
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

void imprimir_arreglo (int n_max, int a[]){
	int i = 0;
	while (i < n_max){
		printf ("a[%d] = %d\n", i, a[i]);
		i = i + 1;
	}
}

/*Ejecucion del programa:
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejecutar 
Ingrese el tamaño máximo del arreglo: 4
Ingrese un valor para la posicion 0:
1
Ingrese un valor para la posicion 1:
2
Ingrese un valor para la posicion 2:
3
Ingrese un valor para la posicion 3:
4
a[0] = 1
a[1] = 2
a[2] = 3
a[3] = 4
--
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejecutar 
Ingrese el tamaño máximo del arreglo: 7
Ingrese un valor para la posicion 0:
5
Ingrese un valor para la posicion 1:
3
Ingrese un valor para la posicion 2:
8
Ingrese un valor para la posicion 3:
100
Ingrese un valor para la posicion 4:
2
Ingrese un valor para la posicion 5:
30
Ingrese un valor para la posicion 6:
2
a[0] = 5
a[1] = 3
a[2] = 8
a[3] = 100
a[4] = 2
a[5] = 30
a[6] = 2
*/