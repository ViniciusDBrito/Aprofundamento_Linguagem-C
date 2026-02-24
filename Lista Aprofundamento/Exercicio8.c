#include <stdio.h>

   float pesom(float b);
   float pesof(float b);

 int main()
 {
    float x = 0.0;
    float y = 0.0;
    float altura = 0.0;
    int sexo = 0.0;

    printf ("\nInforme sua altura: \n");
    scanf("%f", &altura);

    printf ("\nDigite [1] para masculino e [2] para feminino \n");
    scanf("%d",&sexo);

   if (sexo == 1)
   {
       x = pesom(altura);
       printf("O peso ideal é: %4.2f\n",x);
   }
   else if (sexo == 2)
   {
       y = pesof(altura);
       printf("O peso ideal é %4.2f\n",y);
   }
   else
   printf("Você inseriu dados incorretaente");
 
 }
 
 float pesom(float b)
 {
   float z;
   z = (72.7 * b ) - 58;
   return (z);
 }
 
 float pesof(float b)
 {
   float z;
   z = (62.1 * b ) - 44.7;
   return (z);
 }

 