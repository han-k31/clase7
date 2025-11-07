/* Girón Knepp Hanna Sofía
clase 7 ejercicio 1*/
#include <stdio.h>
#define dim 20

void main()
{
    int arr[20], num, i = 0, j;

    do
    {
        printf("\nDame un numero entero: ");
        scanf("%d", &num);

        if(num != 0)
        { 
            i = i + 1;
            arr[dim - i] = num;
        }
    }
    while((num != 0) && (i < 20));

    if(i > 0)
    {
        printf(" Los valores introducidos son: \n");
        for(int a = 1; a <= i; a++)
        {
            printf("%d\t", arr[19-a]);
        }
    }
    else
    {
        printf("No ha introducido ningun valor\n");
    }
    printf("\n");
}
