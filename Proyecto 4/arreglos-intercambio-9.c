#include <stdio.h>
#include <assert.h>


void pedir_arreglo(int n_max, int a[]){
	int i;
	i = 0;

	while (i < n_max){
		printf("Ingrese un valor para la posicion %d:\n", i );
		scanf ("%d", &a[i]);
		i = i +1;
	}
}

void intercambiar(int n_max, int a[], int i, int j){
    int n;
    n = 0;
    while (n < n_max){
    	printf ("a[%d] = %d\n", n, a[n]);
    	n = n + 1;

    }
    printf ("Luego del intercambio la posicion del arreglo a[%d] = %d, y la posicion a[%d] = %d.\n", i, a[j], j, a[i] );
       
 	
}

int main (){
  
 	int n_max, i, j;
 	printf ("Ingrese el tamaño maximo del arreglo \n");
 	scanf ("%d", &n_max); 
 	printf ("Ingrese la posicion en la que se va a cambiar el elemento \n");
 	scanf ("%d", &i);
 	assert (i < n_max);
 	printf ("Ingrese la posicion en la que se va a cambiar el elemento (no puede ser la misma posicion que la anterior)\n");
 	scanf ("%d", &j);
 	assert (j < n_max);

    int a[n_max];
    pedir_arreglo (n_max, a);
    intercambiar (n_max, a, i, j);
	return 0;
}