#include <stdio.h>
#include <locale.h>

float Soma_serie(int quant);

int main()
{
    setlocale(LC_ALL, "pt_BR.UTF-8");

    printf("Vamos calcular a soma de uma sequência diferente.\nDe elementos do tipo x(n) = (1+n^2)/n");

    int quant;
    printf("\n\nEscreva o valor máximo de n: ");
    scanf("%d", &quant);

    printf("\nA soma de todos os x(n), com n indo de 1 até %d, é: %g", quant, Soma_serie(quant));
}

float Soma_serie(int quant)
{
    if(quant==1) return 2;
    return ((1.0+quant*quant)/quant) + Soma_serie(quant-1);
}