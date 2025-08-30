#include <stdio.h>
int main(void)
{
    unsigned x = 1;
    while (x <= 20)
    {
        if (x % 5 == 0)
        {
            printf("%u\n", ++x);
        }
        else
            printf("%u\t", ++x);
    }
}
