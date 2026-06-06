#include <stdio.h>
#include <locale.h>

int soma_n_quad(int num);

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    
    int num;
    printf("Vamos calcular quanto vale a\nsoma do quadrado dos N primeiro naturais.");
    printf("\n\nDigite o valor de N: ");
    scanf("%d", &num);

    printf("\nA soma dos %d primeiros quadrados  é: %d", num, soma_n_quad(num));
}

int soma_n_quad(int num)
{
    if(num == 1) return 1;
    return num*num + soma_n_quad(num-1);
}