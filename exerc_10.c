#include <stdio.h>
#include <locale.h>

void pares(int num);

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    
    int num;
    printf("Vamos escrever os números pares em ordem decrescente.");
    printf("\n\nDigite qual o primeiro número que você quer ver: ");
    scanf("%d", &num);

    printf("\nOs números pares, indo de %d até 0 são:\n\t", num);

    pares(num);
}

void pares(int num)
{
    if(num == 0)
    {
        printf("| 0 |");
        return;
    }    

    printf("| %d |", num);
    pares(num-2);
}