#include <stdio.h>
int main(void)
{
    int integer1;
    printf("%s", "inserisci il numero intero:");
    scanf("%d", &integer1);
    if (integer1 % 3 == 0)
    {
        printf(" %d è un numero pari\n", integer1);
    }
    if (integer1 % 3 != 0)
    {
        printf("%d è un numero dispari\n", integer1);
    }
}