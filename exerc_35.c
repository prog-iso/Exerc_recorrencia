#include <stdio.h>
#include <locale.h>

int alg_cont(long int num, int alg, int cont);

int main()
{
    setlocale(LC_ALL, "pt_BR.UTF-8");

    printf("Por fim, vamos contar quantas vezes um algarismo aparece em um número.");

    long int num, alg;
    printf("\n\nEscreva um número inteiro positivo: ");
    scanf("%d", &num);
    printf("E qual é o algarismo que você tem curiosidade de quantas vezes apareceu? ");
    scanf("%d", &alg);

    printf("\n\nPude contar que o algarismo %d,\nno número %d apareceu: %d vezes.", alg, num, alg_cont(num, alg, 0));
}

int alg_cont(long int num, int alg, int cont)
{
    if(num < 10)
    {
        if(num==alg) return cont+1;
        else return cont;
    }
    if(num%10 == alg) return alg_cont(num/10, alg, cont+1);
    else return alg_cont(num/10, alg, cont);
}