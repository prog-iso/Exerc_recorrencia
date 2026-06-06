#include <stdio.h>
#include <locale.h>

int exp(int base, int expoen);

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    
    int base, expoen;
    printf("Vamos calcular o valor de um número elevado a outro.\n(Ambos positivos)");
    printf("\n\nDigite o valor da base: ");
    scanf("%d", &base);
    printf("Agora, escreva o valor do expoente: ");
    scanf("%d", &expoen);

    printf("\nO valor de %d elevado a %d é: %d", base, expoen, exp(base, expoen));
}

int exp(int base, int expoen)
{
    if(expoen == 1) return base;
    return base * exp(base,expoen-1);
}