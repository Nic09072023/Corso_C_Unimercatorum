// il programma  deve fare la somma d ogni introduzione e indicare se è pari o dispari. inserire valore sentinella
#include <stdio.h>
int main(void)
{
    unsigned int valore = 1;
    unsigned int totale = 0;
    while (valore != 0)
    {
        printf("%s", "inserisci il valore\n");
        scanf("%u", &valore);
        totale += valore;
        printf("tot = %u\n", totale);
        }
    if (totale % 2 == 0)
    {
        puts("il totale è pari\n");
    }
    else
    {
        puts("il totale è dispari\n");
    }
}