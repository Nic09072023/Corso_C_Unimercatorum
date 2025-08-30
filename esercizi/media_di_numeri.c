#include <stdio.h>
int main(void)
{
    unsigned int num; //valore numerico da sommare per media
    unsigned int counter = 0; //valore contatore
    unsigned int somma = 0; //valore di somma

    printf("inserisci numero,(se si vuole far terminare il programma inserire 9999)\n");
    scanf("%d", &num);
    while (num != 9999) //ciclo di conteggio x valori di media
    {
        somma += num; //somma di valori per media
        ++counter; //progressivo di conteggio 
        printf("inserisci numero\n");
        scanf("%d", &num);
    }
    if (counter != 0) //fnuzione per calcolo media
    {
        printf("\n la media è :");
        printf("%.2f\n", (double)somma/counter);
    }
    else //se si inserisce il valore 9999 il programma termina e restituisce questo messaggio
    {
        puts("\nnon ci sono valori");
    }
}