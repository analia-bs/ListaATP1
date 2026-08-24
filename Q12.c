#include <stdio.h>
#include <stdlib.h>
//12) Faça um algoritmo que receba o salário de um funcionário, calcule e imprima o novo salário sabendo-se que este sofreu um aumento de 25%.

int main()
{
    float salario, novo_salario;

    //Entrada
    printf("Digite o salario do funcionario\n");
    scanf("%f", &salario);

    //Processamento
    novo_salario = salario*1.25;

    //Saida
    printf("O novo salario do funcionario e:%f", novo_salario);
    return 0;
}
