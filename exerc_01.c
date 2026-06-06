#include <stdio.h>
#include <locale.h>

int soma_n(int num);

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    
    int num;
    printf("Vamos somar todos os números de 1 até N.");
    printf("\n\nDigite o valor de N: ");
    scanf("%d", &num);

    printf("\nA soma de todos os naturais indo de 1 até %d é: %d", num, soma_n(num));
}

int soma_n(int num)
{
    if(num == 1) return 1;
    return num + soma_n(num-1);
}