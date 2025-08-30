#include<stdio.h>
int main(void)

{
    int integer1;
printf("%s", "inserisci il voto dello studente\n");
scanf("%d", &integer1);
if (integer1 >= 18) //la condizione che deve essere vera
{
    puts("passed");
}
else //in automatico se la condizione è falsa viene stampato schermo il secondo messaggio
{
    puts("failed");
}
}