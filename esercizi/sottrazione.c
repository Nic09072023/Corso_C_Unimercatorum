#include<stdio.h> //definisco il preprocessore//
int main(void) // definisco l'inizio del programma
{
    int integer1; //definisco la prima variabile
    int integer2; //definisco la seconda variabile
    int integer3; //definisco la terza variabile

    printf("inserisci il primo numero \n"); //chiedo la prima variabile
    scanf ("%d", &integer1); //

    printf("inserisci il secondo numero \n");
    scanf ("%d", &integer2);

    printf("inserisci il terzo numero \n");
    scanf ("%d", &integer3);

    int sottrazione;
    sottrazione = integer1 - integer2 - integer3;
    printf("la sottrazione è %d", sottrazione);
}