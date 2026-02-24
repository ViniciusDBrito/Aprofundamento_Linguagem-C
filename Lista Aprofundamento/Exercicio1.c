#include <stdio.h>

float veriTriangulo(int A, int B, int C, int D);

int main()
{
    int A, B, C, D;

    printf("Informe o valor de A: ");
    scanf("%d", &A);

    printf("Informe o valor de B: ");
    scanf("%d", &B);

    printf("Informe o valor de C: ");
    scanf("%d", &C);

    printf("Informe o valor de D: ");
    scanf("%d", &D);

    float vr;
    vr = veriTriangulo(A, B, C, D);

}

float veriTriangulo(int A, int B, int C, int D)
{
    float somaCD, somaAB;

    somaAB = A + B;
    somaCD = C + D;

    if ((B > C) && (D > A) && (somaCD > somaAB) && (C > 0) && (D > 0) && (A%2 == 0)){
    printf("\nValores aceitos \n\n");
    }else
    printf("\nValores não aceitos \n\n");
}
