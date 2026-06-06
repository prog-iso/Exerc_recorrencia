#include <stdio.h>
#include <locale.h>

int tetran(int num);

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    
    int num;
    printf("Vamos escrever um número da sequência de tetranacci.");
    printf("\n\nDigite qual número da sequência você quer: ");
    scanf("%d", &num);

    printf("\nO %dº termo da sequencia de tetranacci é: %d", num, tetran(num));
}

int tetran(int num)
{
    if(num == 4) return 1;
    if(num < 4) return 0;
    return tetran(num-1)+tetran(num-2)+tetran(num-3)+tetran(num-4);
}