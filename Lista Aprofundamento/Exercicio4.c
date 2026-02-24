#include <stdio.h>

float conclusaoNumero(float a, float b, float c);

int main()
{
    float a = 0.0;
    float b = 0.0;
    float c = 0.0;

    printf("Digite um número: ");
    scanf("%f", &a);

    printf("Digite outro número: ");
    scanf("%f", &b);

    printf("Digite outro número: ");
    scanf("%f", &c);

    float vr;
    vr = conclusaoNumero( a, b, c);
}

float conclusaoNumero(float a, float b, float c)
{
    if ((a > b) && (a > c)){ 
    if (b > c)
    {
        printf("\nO maior número é: %4.2f\n",a);
        printf("\nO menor número é: %4.2f\n",c);
    }
    else{
        printf("\nO maior número é: %4.2f\n",a);
        printf("\nO menor número é: %4.2f\n",b);
    }
    
}

    if ((b > a) && (b > c)){ 
    if (a > c)
    {
        printf("\nO maior número é: %4.2f\n",b);
        printf("\nO menor número é: %4.2f\n",c);
    }
    else{
        printf("\nO maior número é: %4.2f\n",b);
        printf("\nO menor número é: %4.2f\n",a);
    }
    
}

    if ((c > a) && (c > b)){ 
    if (a > b)
    {
        printf("\nO maior número é: %4.2f\n",c);
        printf("\nO menor número é: %4.2f\n",b);
    }
    else{
        printf("\nO maior número é: %4.2f\n",c);
        printf("\nO menor número é: %4.2f\n",a);
    }
    
}


else{
    printf("\nERROR\n");
}
}
