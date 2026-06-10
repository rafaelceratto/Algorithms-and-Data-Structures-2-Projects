#include <stdio.h>
#include <stdbool.h>

char n0,letra;
char pedir_char (){
	char letra;
	printf("Ingrese una letra:\n");
	scanf ("%c", &letra);
	return letra;
}
 bool es_vocal (char x){
 	x = pedir_char();
	if (x == 'a' || x == 'e' || x == 'i' || x == 'o' || x == 'u'){
		printf ("true\n");
	}
	else {
		printf ("false\n");
	}
 }
int main (){
	char letra;
	es_vocal(letra);
	return 0;

}

/*Ejecucion del programa:
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejecutar 
Ingrese una letra:
a
true
--
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejecutar 
Ingrese una letra:
b
false
--
rafael@rafael-80WK:~/Descargas/Proyecto 4$ ./ejecutar 
Ingrese una letra:
e
true
*/