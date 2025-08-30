// media voti con iterazione con sentinella

#include <stdio.h>
int main(void)
{
    unsigned int counter; // conatatore
    int grade;            // valore del voto
    int total;            // somma dei voti
    int average;          // media dei voti

    // fase inizializzazione varibili
    total = 0;
    counter = 1;
    // inserimento primo voto
    printf("%s", "inserisci il grade,inserisci -1 per chiudere il programma:\n");
    scanf("%d", &grade);
    // ciclo wile per inserimento voti
    while (grade != -1)
    {
        total = total + grade;
        counter = counter + 1;
        printf("%s", "inserisci il grade,inserisci -1 per chiudere il programma:\n");
        scanf("%d", &grade);
    } // fine ciclo while
    //ciclo if per calcolo media
    if (counter != 0)
    {
        average = total / counter;
        printf("la media della della classe è %d\n", average);
    }
    else //se il voto è uguale a 0 il programma si chiude
    {
        puts("non sono stati inseriti voti");
    }
    
    return 0;
}