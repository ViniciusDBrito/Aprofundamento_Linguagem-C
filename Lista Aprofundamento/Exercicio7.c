#include <stdio.h>

 float valorConta(float cod1,float cod2,float cod3,float cod4,float cod5);
 
 int main()
 {
    float x, cod1, cod2, cod3, cod4, cod5;

    printf("\nQuantos cachorro-quente deseja? \n");
    scanf("%f", &cod1);

    printf("\nQuantos X-salada deseja? \n");
    scanf("%f", &cod2);

    printf("\nQuantos X-bacon deseja? \n");
    scanf("%f", &cod3);

    printf("\nQuantas torradas simples deseja? \n");
    scanf("%f", &cod4);

    printf("\nQuantos refrigrante deseja? \n");
    scanf("%f", &cod5);

    x = valorConta(cod1, cod2, cod3,cod4, cod5);
    printf("O Valor total da conta é: %3.1f\n",x);

 }

    float valorConta(float cod1,float cod2,float cod3,float cod4,float cod5)
    {
    float z;
    z = ((cod1 * 4) + (cod2 * 4.5) + (cod3 * 5) + (cod4 * 2) + (cod5 * 1.5));
    return (z);
    }
