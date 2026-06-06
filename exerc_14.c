#include <stdio.h>
#include <locale.h>

void ImprimeSerie(int inic, int fim, int passo);

int main()
{
    setlocale(LC_ALL, "pt_BR.UTF-8");

    printf("Vamos escrever números em um intervalo.\nPorém, dessa vez, não precisará ser de um em um (mas pode, caso você queira muito).");

    int inic, fim, passo;
    printf( "\n\nEscreva o início do intervalo: ");
    scanf("%d", &inic);
    printf("Escreva o fim do intervalo: ");
    scanf("%d", &fim);
    printf("Por fim, escreva o passo: ");
    scanf("%d", &passo);

    printf("Os números entre [%d,%d], partindo de %d e indo de %d em %d são:\n\t", inic, fim, inic, passo, passo);
    ImprimeSerie(inic, fim, passo);
}

void ImprimeSerie(int inic, int fim, int passo)
{
    if(inic > fim) return;
    
    printf("| %d |", inic);
    ImprimeSerie(inic+passo, fim, passo);
}