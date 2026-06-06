#include <stdio.h>
#include <locale.h>

float fatorial_quad(int numerador, int denominador);

int main()
{
    setlocale(LC_ALL, "pt_BR.UTF-8");

    printf("Que tal fazermos uma conta muito inuzitada?");

    int num;
    printf("\n\nMe dê um número inteiro positivo: ");
    scanf("%d", &num);

    printf("\nO fatorial quadruplo de %d (%d!!), isto é,\no valor de (2%d)!/%d! é: %g", num, num, num, num, fatorial_quad(2*num, num));
}

float fatorial_quad(int numerador, int denominador)
{
    if(numerador==denominador) return 1;
    return numerador*fatorial_quad(numerador-1, denominador);
}