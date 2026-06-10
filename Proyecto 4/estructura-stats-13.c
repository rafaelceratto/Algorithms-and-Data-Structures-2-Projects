#include <stdio.h>
#include <limits.h>

void pedir_arreglo(int tam, float a[]){
	int i;
	i = 0;

	while (i < tam){
		printf("Ingrese un valor para la posicion %d:\n", i );
		scanf ("%f", &a[i]);
		i = i +1;
	}
}

struct datos_t {
float maximo;
float minimo;
float promedio;
};

struct datos_t stats(int tam, float a[]){

	struct datos_t llamar;
    float max = INT_MIN;
    float min = INT_MAX;
    float pro = 0;
    int i = 0;
    while (i < tam){
    	if (a[i] <= min){
    		min = a[i];
    	}
    	if (a[i] >= max){
    		max = a [i];
    	}
    	pro = pro + a[i];
    	i = i + 1;
    	}

    	llamar.maximo = max;
    	llamar.minimo = min;
    	llamar.promedio = pro / tam;

    	return llamar;
}

int main (){
	int tam ;
	struct datos_t llamar;
    printf ("Ingrese un valor maximo para el arreglo: \n");
    scanf ("%d", &tam);

    float a[tam];
    pedir_arreglo (tam, a);
    llamar = stats (tam, a);
    printf ("El maximo del arreglo es: %f\nEl minimo del arreglo es: %f\nEl promedio del arreglo es: %f\n", llamar.maximo, llamar.minimo, llamar.promedio);



	return 0;
}