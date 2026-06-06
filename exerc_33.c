#include <stdio.h>
#include <locale.h>

#define tam 5

void vetor_inv(float* vetor, int tamanho, int pos);

int main()
{
    setlocale(LC_ALL, "pt_BR.UTF-8");
    setlocale(LC_NUMERIC,"C");

    printf("Agora, vamos operar com vetores de números inteiros.");

    float vetor[tam];
    printf("\n\nPrimeiro, vamos criar um vetor de %d números:\n", tam);
    for(int i=0; i<tam; i++)
    {
        printf("Escreva o %dº número: ", i+1);
        scanf("%f", &vetor[i]);
    }

    printf("Vamos escrever esse número como o vetor que ele é:\n\t");
    for(int i=0; i<tam; i++)
    {
        printf("| %g |", vetor[i]);
    }

    printf("\n\nDeixe=me inverter esse vetor,\nou seja, vou reescrever ele de trás para a frente.");
    vetor_inv(vetor, tam, 0);

    printf("\n\nE, por fim, vou mostrar que eu realmente inverti ele\n(não estou só exibindo os números de trás para frente)\n\nEsse vetor reescrito de trás para frente é:\n\t");
    for(int i=0; i<tam; i++)
    {
        printf("| %g |", vetor[i]);
    }
}

void vetor_inv(float* vetor, int tamanho, int pos)
{
    if(pos > tamanho/2) return;
    
    float aux = vetor[pos];
    vetor[pos] = vetor[tamanho-1-pos];
    vetor[tamanho-1-pos] = aux;

    vetor_inv(vetor, tamanho, pos+1);
}