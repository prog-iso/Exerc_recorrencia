#include <stdio.h>
#include <locale.h>

int fibon_adap(int num);

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    
    int num;
    printf("Vamos escrever um número de uma sequência parecida com Fibonacci.");
    printf("\n\nDigite qual número da sequência você quer: ");
    scanf("%d", &num);

    printf("\nO %dº termo dessa sequencia é: %d", num, fibon_adap(num));
}

int fibon_adap(int num)
{
    if(num == 2) return 2;
    if(num == 1) return 1;
    return 2*fibon_adap(num-1)+ 3*fibon_adap(num-2);
}