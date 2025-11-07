/* Girón Knepp Hanna Sofía
clase 7 ejercicio 2*/

#include <stdio.h>
void main()
{
  int matrix[4][3], sum = 0, m = 0, mc;
  int i, j;

  for(i = 0; i < 4; i++)
    {
      for(j = 0; j < 3; j++)
        {
          printf("Dame el valor de la posición %d,%d: ", i, j);
          scanf("%d", &matrix[i][j]);
        }
    }
  for(i = 0; i < 3; i++)
    {
      sum = 0;
      for(j = 0; j < 4; j++)
        {
          sum = sum + matrix[j][i];
        }
      if(m < sum)
        {
          m = sum;
          mc = i;
        }
        sum = 0;
    }
    printf("La suma columna %d tiene la mayor suma con un total de %d\n", mc, m); 
}
