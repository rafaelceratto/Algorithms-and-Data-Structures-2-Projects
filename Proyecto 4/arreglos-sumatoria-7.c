#include <stdio.h>
void pedir_arreglo(int n_max, int a[]);
int sumatoria (int n_max, int a[]);

int main() {
    int n_max; 
    printf("Ingrese el tamaño máximo del arreglo: ");
    scanf("%d", &n_max);
    
    int a[n_max]; 
    pedir_arreglo(n_max, a);
    sumatoria(n_max, a);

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

int sumatoria (int n_max, int a[]){
	int i = 0;
	int suma;
	suma = 0;
	while (i < n_max){
     suma = suma + a[i] ;
     i = i + 1;
     }
	printf ("El resultado de la sumatoria de elementos es: %d\n", suma);
	return 0;
}

/*Ejecucion del programa:
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejecutar 
Ingrese el tamaño máximo del arreglo: 3
Ingrese un valor para la posicion 0:
2
Ingrese un valor para la posicion 1:
1
Ingrese un valor para la posicion 2:
2
El resultado de la sumatoria de elementos es: 5
*/