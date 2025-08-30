// far variare la variabile di controllo da 7 a 77 per incrementi di 7
#include <stdio.h>
int main(void) 
{
    unsigned int i;
    for (i = 7; i <= 77; i = i + 7) //for (i = 7; i <= 77; i =+ 7) si può scriveere anche
    {
        printf("%u\t", i);
    }
}
