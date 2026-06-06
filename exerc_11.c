#include <stdio.h>
#include <string.h>
#include <locale.h>

void array_num(char* vet, int pos_inic, int tam);

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    
    char vet[50];
    printf("Vamos escrever os números como uma linha de texto\ne, depois, vamos escrever só os números.");
    printf("\n\nDigite a linha de números, colocando um espaço para separa-los: ");
    fgets(vet, sizeof(vet), stdin);
    vet[strlen(vet)-1] = '\0';

    printf("\nOs números escritos são:\n\t");

    array_num(vet, 0, strlen(vet));
}

void array_num(char* vet, int pos_inic, int tam)
{
    if(pos_inic > tam) return;

    printf("| ");
    for(; vet[pos_inic] != ' ' && vet[pos_inic] != '\0'; pos_inic++) printf("%c", vet[pos_inic]);
    printf(" |");

    array_num(vet, pos_inic+1, tam);
}