#include <stdio.h>
#include <locale.h>

int fibon_ger(int zerezimo_termo, int primeiro_termo, int num);

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    
    int f0, f1, num;
    printf("Vamos escrever uma sequência de Fibonacci generalizada, por assim dizer (você vai entender).");
    
    printf("\n\nDigite quem seria o zerezimo termo dessa sequência: ");
    scanf("%d", &f0);
    printf("\n\nDigite quem seria o primeiro termo dessa sequência: ");
    scanf("%d", &f1);
    printf("Digite até qual número da sequência você quer: ");
    scanf("%d", &num);

    printf("\nO %dº termo dessa sequencia é: %d", num, fibon_ger(f0, f1, num));
}

int fibon_ger(int zerezimo_termo, int primeiro_termo, int num)
{
    if(num == 1) return primeiro_termo;
    if(num == 0) return zerezimo_termo;
    return fibon_ger( zerezimo_termo, primeiro_termo, num -1) + fibon_ger( zerezimo_termo, primeiro_termo, num -2);
}