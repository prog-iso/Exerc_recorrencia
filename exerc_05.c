#include <stdio.h>
#include <locale.h>

int fibon(int num);

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    
    int num;
    printf("Vamos escrever um número da sequência de Fibonacci.");
    printf("\n\nDigite qual número da sequência você quer: ");
    scanf("%d", &num);

    printf("\nO %dº termo da sequencia de fibonacci é: %d", num, fibon(num));
}

int fibon(int num)
{
    if(num == 2) return 1;
    if(num == 1) return 0;
    return fibon(num-1)+fibon(num-2);
}