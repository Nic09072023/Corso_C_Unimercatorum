#include <stdio.h>
int main(void)
{
    unsigned int x = 1;
    int somma;
    do
    {
        somma = ++x;
        printf("%u\t", somma);
    } while (somma <= 99);
    return 0;
}