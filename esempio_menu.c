#include <stdio.h>

// protitopo di funzione
void funct1(int a);
void funct2(int b);
void funct3(int c);

int main(void)
{
    // inizializza un array di 3 puntatori
    //  a funzioni che ricevono ognuna un argomento di tipo int e restituiscono void
    void (*f[3])(int) = {funct1, funct2, funct3};
    puts("enter a number between 0 and 2, 3 to end:");
    size_t choice;
    scanf("%llu", &choice);
    while (choice >= 0 && choice < 3)
    {
        (*f[choice])(choice);
        puts("enter a number between 0 and 2, 3 to end:");
        scanf("%llu", &choice);
    }
    puts("program execution completed.");
}
