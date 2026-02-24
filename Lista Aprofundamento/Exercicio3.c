#include <stdio.h>

float mediaFinal(char nome[20], float nota_L, float nota_Pra, float nota_Pro, float mediaF);

int main()
{
    char nome[20];
    float nota_L = 0.0;
    float nota_Pra = 0.0;
    float nota_Pro = 0.0;
    float mediaF = 0.0;

    printf("Qual o seu nome?\n");
    //scanf("%s", &nome);
    gets(nome);

    printf("Informe o valor de sua nota da lista: \n");
    scanf("%f", &nota_L);

    printf("Informe o valor de sua nota da prática: \n");
    scanf("%f", &nota_Pra);

    printf("Informe o valor de sua nota da prova: \n");
    scanf("%f", &nota_Pro);

    float md;
    md = mediaFinal( nome, nota_L, nota_Pra, nota_Pro, mediaF);
}
mediaFinal(char nome[20], float nota_L, float nota_Pra, float nota_Pro, float mediaF)
{
    float mediaF;
    mediaF = (nota_L + nota_Pra + (nota_Pro * 2))/4;

    if (mediaF >= 7){
        printf("\nNome do aluno: %s \n", nome);
        printf("\nValor da sua média final: %4.2f \n",mediaF);
        printf("\nSituação: Aprovado!");
    }
    else if((mediaF >= 0) && (mediaF < 7))
    {
        printf("\nNome do aluno: %s \n", nome);
        printf("\nValor da sua média final: %4.2f \n",mediaF);
        printf("\nSituação: Reprovado!\n");
    }
    else{
        printf("\nERRO!\n");
    }
}
