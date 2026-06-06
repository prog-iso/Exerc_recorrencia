#include <stdio.h>
#include <math.h>
#include <locale.h>

long int dec_to_bin(int num, int cont);

int main()
{
    setlocale(LC_ALL, "pt_BR.UTF-8");

    printf("Nós já conhecemos os números decimais, aqueles do dia a dia.\nQue tal mexermos com outros formatos de número?\nOs binários.");

    int num;
    printf("Escreva um número inteiro e positivo: ");
    scanf("%d", &num);

    printf("\nO número %d, reescrito como um número binário, é: %d\n", num, dec_to_bin(num, 0));
}

long int dec_to_bin(int num, int cont)
{
    if(num < 2) return num*pow(10, cont);
    return (num%2)*pow(10, cont) + dec_to_bin(num/2, cont+1);
}