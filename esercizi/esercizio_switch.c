#include <stdio.h>
int main(void)
{
    puts("1 per l'area del cerchio");
    puts("2 per l'area del quadrato");
    puts("3 per l'area del sfera");
    puts(" inserisci l'opzione");
    unsigned int i;
    scanf("%u", &i);
    float x, y;
    switch (i)
    {
    case 1:
        puts("inserisci il raggio:");
        scanf("%f", &x);
        y = 3.14 * x * x;
        printf("area del cerchio:%f\n", y);
        break;
    case 2:
        puts("inserisci il lato:");
        scanf("%f", &x);
        y = x * x * x;
        printf("area del quadrato:%f\n", y);
        break;
    case 3:
        puts("inserisci il raggio:");
        scanf("%f", &x);
        y = 4 * 3.14 * x * x;
        printf("area della sfera è:%f\n", y);
        break;

    default:
        puts("opzione non valida");
         break;
    }
}