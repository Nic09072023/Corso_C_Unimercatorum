#include <stdio.h>
int square(int y); // prototipo di funzione
int main(void)
{
    for (int x = 1; x <= 10; ++x)
    {
        // chiamata della funzione
        printf("%d\t", square(x));
    }
    puts("");
}






// definizione della funzione square
int square(int y)
// y è una copia dell'argomento della funzione
{
    // restituisce il quadrato di y come un int
    return y * y;
}