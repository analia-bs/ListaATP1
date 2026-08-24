#include <stdio.h>
#include <stdlib.h>
//8) Faça um algoritmo que receba o valor do salário de um funcionário e o valor do salário mínimo. Calcule e imprima quantos salários mínimos ganha esse funcionário.


int main()
{
    float salario1, salario2, result; //declarar as variáveis

    //Entrada
    printf("Digite o salario do funcionario\n");
    scanf("%f", &salario1);

    printf("Digite o salario minimo\n");
    scanf("%f", &salario2);

    //Processamento
    result = salario1/salario2;

    //Saida
    printf("O funcionario recebe %f salarios minimos", result);
    return 0;
}
