#include <stdio.h>
#include <locale.h>
#define tam 5

int soma_vetor(int* vetor, int tamanho, int pos);

int main()
{
    setlocale(LC_ALL, "pt_BR.UTF-8");

    printf("Vamos trabalhar com vetores?");

    int vetor[tam];

    printf("\n\nComecemos preenchendo um vetor com %d números inteiros.\n", tam);
    for(int i=0; i < tam; i++)
    {
        printf("Escreva o %dº número: ", i+1);
        scanf("%d", &vetor[i]);
    }

    printf("\nA soma de todos os números naquele vetor é: %d", soma_vetor(vetor, tam, 0));
}

int soma_vetor(int* vetor, int tamanho, int pos)
{
    if(pos == tamanho-1) return vetor[pos];
    return vetor[pos] + soma_vetor(vetor, tamanho, pos+1);
}