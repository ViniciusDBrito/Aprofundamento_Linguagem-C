 #include <stdio.h>

 float ordemNumeros(float A, float B, float C);

 int main()
 {
    float A = 0.0;
    float B = 0.0;
    float C = 0.0;
    float x;

    printf("Digite um número: \n");
    scanf("%f", &A);

    printf("Digite outro número: \n");
    scanf("%f", &B);

    printf("Digite outro número: \n");
    scanf("%f", &C);

    x = ordemNumeros(A, B, C);

 }   

    float ordemNumeros(float A, float B, float C)
    {
        if ((A > B) && (A > C)){ 
            if (B > C)
            {
                printf("\nA ordem crescente é C < B < A\n\n");
                printf("\nA ordem decrescente é A > B > C\n\n");
            }
            else{
                printf("\nA ordem crescente é B < C < A\n\n");
                printf("\nA ordem decrescente é A > C > B\n\n");
            }
        }    

    if ((B > A) && (B > C)){ 
        if (A > C)
        {
            printf("\nA ordem crescente é C < A < B\n\n");
            printf("\nA ordem decrescente é B > A > C\n\n");
        }
        else{
            printf("\nA ordem crescente é A < C < B\n\n");
            printf("\nA ordem decrescente é B > C > A\n\n");
        }
     }    

    if ((C > A) && (C > B)){ 
        if (A > B)
        {
            printf("\nA ordem crescente é B < A < C\n\n");
            printf("\nA ordem decrescente é C > A > B\n\n");
        }
        else{
            printf("\nA ordem crescente é A < B < C\n\n");
            printf("\nA ordem decrescente é C > B > A\n\n");
        }
     }    

    else{
        printf("\nERROR\n");
    }
    
    }
    
