#include <stdio.h>
#include <locale.h>

void enumera(int num);

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    
    int num;
    printf("Vamos escrever os números em ordem decrescente.");
    printf("\n\nDigite qual o primeiro número que você quer ver: ");
    scanf("%d", &num);

    printf("\nOs números, indo de %d até 1 são:\n\t", num);

    enumera(num);
}

void enumera(int num)
{
    if(num == 0)
    {
        printf("| 0 |");
        return;
    }    

    printf("| %d |", num);
    enumera(num-1);
}