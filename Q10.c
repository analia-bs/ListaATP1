#include <stdio.h>
#include <stdlib.h>
#include <math.h>
//10) Calcular e exibir a área de um quadrado a partir do valor de sua diagonal que será digitado.
int main()
{
    float diagonal, lado, area; //declarar as variaveis

    //Entrada
    printf("Digite a diagonal do quadrado: \n");
    scanf("%f", &diagonal);

    //Processamento
    lado = diagonal/pow(2,0.5);
    area = lado * lado;

    //Saida
    printf("A area do quadrado e: %f", area);

    return 0;
}
