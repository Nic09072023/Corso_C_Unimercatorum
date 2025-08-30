#include <stdio.h>
int main(void)
{
    int x = 4;
    int y = 5;
    if (++x >= 5)
    {
        if (y-- >= 5)

            puts("*");
    }
    else
    {
        puts("+");
        puts("#");
    }
}
