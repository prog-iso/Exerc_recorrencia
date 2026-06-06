#include <stdio.h>
#include <locale.h>

float fatorial_dup(int num);

int main()
{
    setlocale(LC_ALL, "pt_BR.UTF-8");

    printf("Que tal fazermos uma conta inuzitada?");

    int num;
    printf("\n\nMe dê um número ímpar: ");
    scanf("%d", &num);

    printf("\nO fatorial duplo de %d (%d!!), isto é,\no produto de todos os ímpares de 1 até %d é: %g", num, num, num, fatorial_dup(num));
}

float fatorial_dup(int num)
{
    if(num==1) return 1;
    return num * fatorial_dup(num-2);
}