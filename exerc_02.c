#include <stdio.h>
#include <locale.h>

int fatorial(int num);

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    
    int num;
    printf("Vamos calcular o valor de N!.");
    printf("\n\nDigite o valor de N: ");
    scanf("%d", &num);

    printf("\nO valor de %d! é: %d", num, fatorial(num));
}

int fatorial(int num)
{
    if(num == 1) return 1;
    return num*fatorial(num-1);
}