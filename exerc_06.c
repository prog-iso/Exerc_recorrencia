#include <stdio.h>
#include <locale.h>

int multip(int base, int mult);

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    
    int base, mult;
    printf("Vamos calcular uma multiplicação através de somas");
    printf("\n\nDigite o valor que será multiplicado: ");
    scanf("%d", &base);
    printf("Agora, escreva o valor que multiplicará ele: ");
    scanf("%d", &mult);

    printf("\nO valor de %d multiplica do pot %d é: %d", base, mult, multip(base, mult));
}

int multip(int base, int mult)
{
    if(mult == 1) return base;
    return base + multip(base,mult-1);
}