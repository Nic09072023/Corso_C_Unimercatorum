#include<stdio.h>
int main(void)
{
    int integer1;
    int integer2;
    int integer3;

    printf("inseri il primo numero \n");
    scanf("%d", &integer1);

    printf("inseri il terzo numero \n");
    scanf("%d", &integer2);

    printf("inseri il terzo numero \n");
    scanf("%d", &integer3);
    
    int moltiplicazione;
    moltiplicazione = integer1*integer2*integer3;

    printf("il prodotto è %d",moltiplicazione);
}