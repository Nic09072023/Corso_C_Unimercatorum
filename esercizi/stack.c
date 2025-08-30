#include <stdio.h>
int square(int x); // protipo della funzione
int main(void)
{
    int a = 10; // a è una variabile automatica locale in main
    printf("%d squared;%d\n", a, square((a)));
}
int square(int x) //definizione della funzione della funzione square
{
    return x * x;
}