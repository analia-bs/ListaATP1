#include <stdio.h>
#include <stdlib.h>
//3)Faça um algoritmo que receba dois números inteiros, calcule e imprima a divisão do primeiro número pelo segundo.
int main()
{
    int inteiro1, inteiro2, divisao; //declarar as variáveis

    //Entrada
    printf("Digite o primeiro inteiro\n");
    scanf("%d", &inteiro1);

    printf("Digite o segundo inteiro\n");
    scanf("%d", &inteiro2);

    //Processamento
    divisao = inteiro1 / inteiro2;
    //Saida
    printf("A divisao e %d\n", divisao);

    return 0;
}

