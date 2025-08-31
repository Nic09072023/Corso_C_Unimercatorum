#include <stdio.h>
#define MAX 93

unsigned long long int fibonacci(unsigned int n); // prototipo di funzione
int main(void)
{
    // calcola e stampa il valore di fibonacci , per i numeri da 0 a max
    for (unsigned int loop = 0; loop <= MAX; ++loop)
    {
        printf("fibonacci (%u)=%llu\n", loop, fibonacci(loop));
    }
}
unsigned long long int fibonacci(unsigned int n)
{
    unsigned long long int fib1 = 0;
    unsigned long long int fib2 = 1;
    for (unsigned int j = 2; j <= n; ++j) // ripeti per trovare l'ennesivo valore di finonacci
    {
        if (j % 2 == 0)
        {
            fib1 += fib2;
        }
        else
        {
            fib2 += fib1;
        }
    }
    if (n % 2 == 0)
    {
        return fib1;
    }
    else
    {
        return fib2;
    }
}