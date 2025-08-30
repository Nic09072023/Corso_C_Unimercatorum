#include <stdio.h>
int maximun(int x, int y, int z); // prototipo di funzione
int main(void)
{
    int n1, n2, n3;
    printf("%s", "inserisci 3 numeri;");
    scanf("%d%d%d", &n1, &n2, &n3);
    printf("maximun;%d\n", maximun(n1, n2, n3)); // chaiamta della funzione nella printf
}
// definizione della funzione della funzione maximun
int maximun(int x, int y, int z)
{
    int max = x; // supponi che x sia il maggiore
    if (y > max) // supporni che y è il più grande di max
    {
        max = y; // assegna y che è uguale a max
    }
    if (z > max) // supponi che z sia il maggiore
    {
        max = z; // assegna z che è massimo
    }
    return max;
}