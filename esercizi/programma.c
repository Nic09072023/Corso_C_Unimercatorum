#include <stdio.h>
int main(void)
{
    unsigned int c=1;
    while (c<=10)
    {
        puts(c %2+1 ? "x" : "+");
        c++;
    }

}