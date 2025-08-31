#include <stdio.h>
int main(void)
{
    int n[5];                        // n è un array di 5 numeri interi (0,1,2,3,4)
    for (size_t i = 0; i < 5; ++i) // imposta gli elementi dell'array n a 0
    {
        n[i] = 0; // imposta 0 l'elemento alla locazione i
    }
    printf("%s%13s\n", "Element", "Value");

    for (size_t i = 0; i < 5; ++i) // invia in uscita i contenuti dell'array
    {
        printf("%7llu%13d\n", i, n[i]);
    }
}