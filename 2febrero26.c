#include <stdio.h>

int main()
{
  int NumeroCasos;
  scanf("%d", &NumeroCasos);

  while (NumeroCasos != 0, NumeroCasos--){

    long long Comprometedora;
    long long Otra;


    scanf("%lld", &Comprometedora);

    scanf("%lld", &Otra);

    int PorcentajeReal;

    PorcentajeReal = ((Comprometedora - Otra)*100) / (Comprometedora + Otra);

    printf("%d\n", PorcentajeReal);

  }

  return 0;
}
