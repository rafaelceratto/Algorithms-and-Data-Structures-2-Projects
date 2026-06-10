#include <stdio.h>
#define T 5

void pedir_arreglo(int tam, int a[]){
	int i;
	i = 0;

	while (i < tam){
		printf("Ingrese un valor para la posicion %d:\n", i );
		scanf ("%d", &a[i]);
		i = i +1;
	}
}

struct comp_t {
int menores;
int iguales;
int mayores;
};

struct comp_t cuantos(int tam, int a[], int elem){
    struct comp_t llamar;
	int i = 0;
	llamar.menores = 0;
	llamar.iguales = 0;
	llamar.mayores = 0;
	while (i < tam){
		if (a[i] > elem){
			i = i + 1;
			llamar.mayores = llamar.mayores + 1;
		}
        else if (a[i] < elem ) {
        	i = i + 1;
        	llamar.menores = llamar.menores + 1;
        }
        else{
        	i = i + 1;
        	llamar.iguales = llamar.iguales + 1;
        }
	}
   return llamar;
};

int main(){
	int tam ;
    printf ("Ingrese un valor maximo para el arreglo: \n");
    scanf ("%d", &tam);
    int elem ;
    printf ("Ingrese un valor para el elemento a evaluar: \n");
    scanf ("%d", &elem);

    int a[tam];
    pedir_arreglo (tam, a);
    struct comp_t llamar = cuantos (tam, a, elem);
	printf ("Con respecto al entero a evaluar que introdujo, obtenemos los siguientes resultados:\n CANT. ELEMENTOS IGUALES = %d\n CANT. DE ELEMENTOS MENORES = %d \n CANT. ELEMENTOS MAYORES = %d \n ", llamar.iguales, llamar.menores, llamar.mayores);
	return 0;
}

/*Ejecucion del programa:
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejecutar 
Ingrese un valor maximo para el arreglo: 
3
Ingrese un valor para el elemento a evaluar: 
2 
Ingrese un valor para la posicion 0:
1 
Ingrese un valor para la posicion 1:
2
Ingrese un valor para la posicion 2:
3
Con respecto al entero a evaluar que introdujo, obtenemos los siguientes resultados:
 CANT. ELEMENTOS IGUALES = 1
 CANT. DE ELEMENTOS MENORES = 1 
 CANT. ELEMENTOS MAYORES = 1 
*/