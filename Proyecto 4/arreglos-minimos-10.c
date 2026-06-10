#include <stdio.h>
#include <limits.h>
#include <stdbool.h>

void pedir_arreglo (int n_max, int a[]);
int minimo_pares (int n_max, int a[]);
int minimo_impares (int n_max, int a[]);
bool es_par (int x);


int main (){
    int n_max ;
    printf ("Ingrese un valor maximo para el arreglo: \n");
    scanf ("%d", &n_max);

    int a[n_max];
    pedir_arreglo (n_max, a);
    int p = minimo_pares (n_max, a);
    int o = minimo_impares (n_max, a);
    if (p <= o){
    	printf ("El elemento par minimo del arreglo es: %d\n", p);
    }
    else{
    	printf ("El elemento impar minimo del arreglo es: %d\n", o);
    }

	return 0;
}

bool es_par (int x){
	if (x % 2 == 0){
		return true;
	}
	else {
		return false;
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

int minimo_pares (int n_max, int a[]){
    int i = 0;
    int r = INT_MAX;
    int e = INT_MAX;
    
    while (i < n_max){
    	if (es_par(a[i])){
    		r = a[i];
    		i = i + 1;
    	}
    	else{
    		i = i+1;
    	}
    	if (r < e){
    		e = r;
    	}

    }
    return e;
}

int minimo_impares (int n_max, int a[]){
    int i = 0;
    int r = INT_MAX;
    int e = INT_MAX;
    
    while (i < n_max){
    	if (!(es_par(a[i]))){
    		r = a[i];
    		i = i + 1;
    	}
    	else{
    		i = i+1;
    	}
    	if (r < e){
    		e = r;
    	}

    }
    return e;

	return e;
}

/*ejecucion del programa:
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejecutar 
Ingrese un valor maximo para el arreglo: 
4
Ingrese un valor para la posicion 0:
2
Ingrese un valor para la posicion 1:
3
Ingrese un valor para la posicion 2:
4
Ingrese un valor para la posicion 3:
5
El elemento par minimo del arreglo es: 2
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejecutar 
Ingrese un valor maximo para el arreglo: 
6
Ingrese un valor para la posicion 0:
1
Ingrese un valor para la posicion 1:
4
Ingrese un valor para la posicion 2:
5
Ingrese un valor para la posicion 3:
6
Ingrese un valor para la posicion 4:
7
Ingrese un valor para la posicion 5:
8
El elemento impar minimo del arreglo es: 1
*/