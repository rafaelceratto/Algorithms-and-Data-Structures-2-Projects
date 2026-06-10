#include <stdio.h>
#include <stdbool.h>

void pedir_arreglo (int n_max, int a[]);
bool todos_pares (int n_max, int a[]);



void pedir_arreglo(int n_max, int a[]){
	int i;
	i = 0;

	while (i < n_max){
		printf("Ingrese un valor para la posicion %d:\n", i );
		scanf ("%d", &a[i]);
		i = i +1;
	}
}

bool todos_pares (int n_max, int a[]){
	bool b;
	int i;
	i = 0;
	b = true;
	while(i < n_max){
	if (a[i] % 2 == 0 && b){
		b = true;
	}
	else{
		b = false;
	}
	i = i + 1;
	
  }
  return b;
}


int main (){
	int n_max;
	printf ("Ingrese la cantidad maxima de elementos para el arreglo: \n");
	scanf ("%d", &n_max);
	int a[n_max];
	bool n;
	pedir_arreglo (n_max, a);
	n=todos_pares (n_max, a);
	if (n){
		printf("Todos los elementos son pares \n");
	}
	else{
		printf("Existe al menos un impar \n");
	}
	return 0;
}

/*Ejecucion del programa:
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejecutar 
Ingrese la cantidad maxima de elementos para el arreglo: 
4
Ingrese un valor para la posicion 0:
2
Ingrese un valor para la posicion 1:
4
Ingrese un valor para la posicion 2:
6
Ingrese un valor para la posicion 3:
8
Todos los elementos son pares 
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejecutar 
Ingrese la cantidad maxima de elementos para el arreglo: 
3
Ingrese un valor para la posicion 0:
2
Ingrese un valor para la posicion 1:
3
Ingrese un valor para la posicion 2:
4
Existe al menos un impar 

*/