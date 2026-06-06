#include <stdio.h>
#include <math.h>
#include <locale.h>

long int num_inv(int num);


int main()
{
    setlocale(LC_ALL, "pt_BR.UTF-8");

    printf("Dessa vez, vou fazer algo que já fiz antes.\nMas, de um jeito diferente!");

    int num;
    printf("\n\nEscreva um número inteiro e positivo: ");
    scanf("%d", &num);

    printf("\nO número %d, invertido, mas usando recursão, é: %d\n", num, num_inv(num));
}

long int num_inv(int num)
{
    if (num < 10) return num;
    int cont = 0;
    {
        int copia = num;
        for(; copia>9; copia/=10) cont++;   
    }
    return (num%10)*pow(10, cont) + num_inv(num/10);
}