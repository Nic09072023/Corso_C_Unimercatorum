#include <stdio.h>
int main(void)
{
    printf("enter a char, EOF to end:\n");
    int ch;
    while ((ch = getchar()) != EOF)
    {
        if (ch != '\n')
        {

            printf("char + 1 is: %c", ch+1);

            printf("enter a char,EOF to end:\n");
        }
    }
}