#include <stdio.h>
int main(void)
{
    unsigned int n;
    
    puts("calcolo numero fattoriale");
    for (n = 1; n <= 15; ++n)
    {
        unsigned int fattoriale = 1;
        
        for (unsigned int j = 1; j <= n; ++j)
        {
            fattoriale *= j;
        }
        if (fattoriale == 362880)
        {

            continue;
        }
        printf("%u\t%u\n", n, fattoriale);
    }
}