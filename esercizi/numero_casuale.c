#include <stdio.h>
#include <stdlib.h>
int main(void)
{
    for (int i = 1; i <= 20; ++i) //
    {
        printf("%10d", 1 + (rand() % 6)); //stampa decimale%10d--10 spazi....
        if (i % 5 == 0) //se è divisibile per 5 allora genera una nuova riga
        {
            puts("");
        }
    }
}

