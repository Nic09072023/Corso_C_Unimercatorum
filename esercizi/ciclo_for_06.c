#include <stdio.h>
#include <math.h>
int main(void)
{
    unsigned int i, somma = 0;
    for (i = 2; i <= 100; i += 2)
    {

        somma += i;
    }

    printf("%d", somma);
}