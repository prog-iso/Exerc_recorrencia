#include <stdio.h>
#include <locale.h>

int SomaSerie(int inic, int fim, int passo);

int main()
{
    setlocale(LC_ALL, "pt_BR.UTF-8");

    printf("Vamos calcular a soma de números em um intervalo.\nPorém, dessa vez, não precisará ser de um em um (mas pode, caso você queira muito).");

    int inic, fim, passo;
    printf( "\n\nEscreva o início do intervalo: ");
    scanf("%d", &inic);
    printf("Escreva o fim do intervalo: ");
    scanf("%d", &fim);
    printf("Por fim, escreva o passo: ");
    scanf("%d", &passo);

    printf("A soma dos números entre [%d,%d], indo de %d em %d é: %d", inic, fim, passo, passo, SomaSerie(inic, fim, passo));
}

int SomaSerie(int inic, int fim, int passo)
{
    if(inic > fim) return 0;
    return inic + SomaSerie(inic + passo, fim, passo);
}