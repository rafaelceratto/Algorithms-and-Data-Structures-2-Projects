#include <stdio.h>
#include <stdbool.h>
#define T 3

typedef char clave_t;
typedef int valor_t;

struct asoc 
{
    clave_t clave;
    valor_t valor;
};

bool asoc_existe(struct asoc a[], int tam, clave_t c)
{
    int i = 0;
    bool r;
    while (i < tam)
    {
        if (a[i].clave == c)
        {
            r = true;
            i = tam;
        }else{
            r = false;
            i = i + 1;
        }
    }
    return r;
}

void pedirArreglo(struct asoc a[], int tam)
{
    int i = 0;
    while (i < tam)
    {
        printf("ingrese un caracter para la posicion a[%d] del arreglo:\n",i);
        scanf(" %c",&a[i].clave);
        printf("ingrese un numero entero para la posicion a[%d] del arreglo:\n",i);
        scanf("%d",&a[i].valor);
        i = i + 1;
    }
}

clave_t pedirClave()
{
    char x;
    printf("ingrese la clave que quiere comprobar:\n");
    scanf(" %c",&x);
    return x;
}

int main()
{
    bool r;
    struct asoc a[T];
    pedirArreglo(a, T);
    
    clave_t c = pedirClave();
    r = asoc_existe(a,T,c);
    if (r == true)
    {
        printf("la clave se encuentra en el arreglo\n");
    }else
    {
        printf("la clave NO se encuentra en el arreglo\n");
    }
    
    return 0;
}