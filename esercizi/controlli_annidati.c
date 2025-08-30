#include <stdio.h>
int main(void)
{
    unsigned int pass = 0;
    unsigned int fail = 0;
    unsigned int studenti = 1;
    int risultato;
    while (studenti <= 10)
    {
        printf("%s", "risultato (1=pass, 2=fail):\n");
        scanf("%d", &risultato);
        if (risultato == 1)
        {
            pass = pass + 1;
        }
        else
        {
            fail = fail + 1;
        }
        studenti = studenti + 1;
    }
    printf("pass %u\n", pass); //viene usata la variabile %&u siccome la variabiele è stata dichiarata unsigned int
    printf("fail %u\n", fail); //viene usata la variabile %&u siccome la variabiele è stata dichiarata unsigned int
    if (pass > 8)
    {
        puts("buonus all'istruttore");
    }
    return 0;
}