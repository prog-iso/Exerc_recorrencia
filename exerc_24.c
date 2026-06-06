#include <stdio.h>
#include <locale.h>

int tribon(int num);

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    
    int num;
    printf("Vamos escrever um número da sequência de tribonacci.");
    printf("\n\nDigite qual número da sequência você quer: ");
    scanf("%d", &num);

    printf("\nO %dº termo da sequencia de tribonacci é: %d", num, tribon(num));
}

int tribon(int num)
{
    if(num == 2) return 2;
    if(num == 1) return 1;
    if(num == 0) return 0;
    return tribon(num-1)+tribon(num-2)+tribon(num-3);
}