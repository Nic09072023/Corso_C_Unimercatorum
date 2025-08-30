#include <stdio.h>

int main(void)
{
    unsigned int n;
    unsigned int fattoriale;

    puts("Calcolo fattoriale dei numeri da 1 a 15");

    for (n = 1; n <= 15; ++n)
    {
        fattoriale = 1;

        for (unsigned int j = 1; j <= n; ++j)
        {
            fattoriale *= j;

            if (fattoriale == 362880)
            { // quando raggiunge 9!

                continue;
                // esci dal ciclo interno
            }
        }

        printf("%u\t%u\n", n, fattoriale);
    }

    return 0;
}