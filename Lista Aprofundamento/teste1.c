#include <stdio.h>
main()
{
    int a = 10;
    int b = 10;

    a++;
    printf("\n...A = %i", a);

    ++b;
    printf("\n...B = %i", b);

    b = a++;
    printf("\n...B = A++........");
    printf("\n...A = %i", a);
    printf("\n...B = %i", b);

    b = --a;
    printf("\n...B = --A........");
    printf("\n...A = %i", a);
    printf("\n...B = %i \n\n", b);

    return 0;
}