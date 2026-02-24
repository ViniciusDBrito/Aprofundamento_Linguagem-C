#include <stdio.h>

 float funcaoTriangulo(float x, float y, float z);

 int main()
 {
    float X = 0.0;
    float Y = 0.0;
    float Z = 0.0;

    printf("Digite um número para o lado  X: \n");
    scanf("%f", &X);

    printf("Digite outro número para o lado Y: \n");
    scanf("%f", &Y);

    printf("Digite outro número para o lado Z: \n");
    scanf("%f", &Z);

    float func_tri;
    func_tri = funcaoTriangulo(X,Y,Z); 
 } 

    float funcaoTriangulo(float X, float Y, float Z)
    {

        if ((X + Y > Z) && (X + Z > Y) && (Y + Z > X)) 
        { 
            if ((X == Z) && ( X == Y))
            {
                printf("\nO triângulo é equilátero\n\n");
            }

            else if ((X != Z) && (X != Y) && (Z != Y))
            {
                printf("\nO triângulo é escaleno\n\n");
            }
            else if ((X == Y) || (Z == X) || (Y == Z))
            {
                printf("\nO triângulo é isósceles\n\n");
            }
        }


        else{
            printf("\nNão é um triângulo\n");
        }

    }
