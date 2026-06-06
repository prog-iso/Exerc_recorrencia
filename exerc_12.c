#include <stdio.h>
#include <locale.h>

#define tam 5

int menor(int* vet, int pos);

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    
    int vet[tam];
    printf("Vamos descobrir o menor número em uma lista.");
    printf("\n\nVamos, me dê alguns números:\n");
    for(int i = 0; i < tam; i++)
    {
        printf("Escreva o %dº número: ", i+1);
        scanf("%d", &vet[i]);
    }

    printf("\nO maior número dessa lista foi: %d", menor(vet, 0));
}

int menor(int* vet, int pos)
{
    if(pos == tam-1) return vet[pos];
    if(vet[pos] < menor(vet, pos+1)) return vet[pos];
    else return menor(vet, pos+1);
}