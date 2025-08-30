#include <stdio.h> //specifico libreria standard input/output
#include <math.h>  //specifico libreria math

int main(void)
{
    double amount, capital = 1000;
    double rate = 0.05;
    unsigned int n;
    // stampo intestazioni colonne
    printf("%4s", "year");                 //%4s= spaziatura stringa
    printf("%21s\n", "amount on deposit"); //%21s= spaziatura stringa
    // codice per calcolo interesse con ciclo for
    for (n = 1; n <= 10; n++)
    {
        amount = capital * pow(1.0 + rate, n);
        printf("%4u%21.2f\n", n, amount);
    }
}