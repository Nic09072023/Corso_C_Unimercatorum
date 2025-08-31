// Un giocatore lancia due dadi e si calcola la somma
// se al primo lancio la somma è 7  o 11 il giocatore vince
// se al primo lancio la somma è 2,3 o 12(chiamata craps),il giocatore perde(cioè vince il banco)
// se al primo lancio la somma è 4,5,6,8,9 o 10 quella somma diventa il "punteggio del giocatore"
// per vincere si devono continuare a lanciare i dadi finchè si "fa il propio punteggio"
// il giocatore perde se ottiene come somma 7 prima di fare il propio punteggio

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
enum Status
{
    CONTINUE,
    WON,
    LOST
}; // costanti di enumerazione, per lo stato del gioco
int rolldice(void); // prototipo di funzione
int main(void)
{
    srand(time(NULL));      // RANMDOMIZZA IL GENERATORE DI NUMERI CASUALI
    int myPoint;            // punteggio per vincere
    enum Status gameStatus; // gamestatus conterrà continue,won o lost
    int sum = rolldice();   // primoi lancio dei due dadi
    switch (sum)
    {
    case 7:               // si vince con 7
    case 11:              // si vince con 11
        gameStatus = WON; // si vince al primo lancio
        break;
    case 2:                // si perde con 2
    case 3:                // si perde con 3
    case 12:               // si perde con 12
        gameStatus = LOST; // si perde al primo lancio
        break;

    default:                   // ricorda il punteggio
        gameStatus = CONTINUE; // continua a lanciare
        myPoint = sum;         // ricorda il punteggio
        printf("Point is %d\n", myPoint);
        break;
        while (CONTINUE == gameStatus)
        {
            sum = rolldice();
            if (sum == myPoint)
            {
                gameStatus = WON;
            }
            else
            {
                if (7 == sum)
                {
                    gameStatus = LOST;
                }
            }
        }
        if (WON == gameStatus)
        {
            puts("player won");
        }
        else
        {
            puts("player lost");
        }
    }
}
int rolldice(void)
{
    int die1 = 1 + (rand() % 6);
    int die2 = 1 + (rand() % 6);
    printf("player rolled %d+%d", die1, die2);
    printf("=%d/n", die1 + die2);
    return die1 + die2;
}