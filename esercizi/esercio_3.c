#include<stdio.h>
int main(void)

{
    int integer1;
printf("%s", "inserisci il voto dello studente\n");
scanf("%d", &integer1);
if (integer1 >= 18)
{
    printf("%d sei passato all'esame\n", integer1);
}
if (integer1 <= 18)
{
    printf("%d non hai passato l'esame\n", integer1);
}
}