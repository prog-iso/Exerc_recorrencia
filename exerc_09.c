#include <stdio.h>
#include <locale.h>

void pares(int num);

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    
    int num;
    printf("Vamos escrever os números pares em ordem crescente.");
    printf("\n\nDigite qual o último número que você quer ver: ");
    scanf("%d", &num);

    printf("\nOs números pares, indo de 0 até %d são:\n\t", num);

    pares(num);
}

void pares(int num)
{
    if(num == 0)
    {
        printf("| 0 |");
        return;
    }    

    pares(num-2);
    printf("| %d |", num);
}