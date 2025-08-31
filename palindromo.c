#include <stdio.h>
#define SIZE 80
int testPalindrome (char array[], int left, int right);
int main(void)
{
    char string[SIZE]; // stringa originale
    char copy[SIZE];   // della stringa senza spazi
    puts("enter a sentence:");
    char c;                 // tiene temporaneamente l'input
    unsigned int count = 0; // lunghezza della stringa
    // riceve la frase da testare dall'utente
    while ((c = getchar()) != '\n' && count < SIZE)
    {
        string[count++];
    }
    
}