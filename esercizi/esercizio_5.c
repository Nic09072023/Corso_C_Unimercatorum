#include <stdio.h>
int main(void)

{
    int integer1;
    printf("%s", "inserisci il voto dello studente\n");
    scanf("%d", &integer1);
    if (integer1 >= 27)
    {
        puts("A");
    }
    else if (integer1 >= 24)
    {
        puts("B");
    }
    else if (integer1 >= 21)
    {
        puts("C");
    }
    else if (integer1 >= 18)
    {
        puts("D");
    }
    else
    {
        puts("F");
    }
    return 0;
}