#include <stdio.h>
void tower(int c, int start, int end, int temp);
int main()
{
    printf("%s", "enter the starting number of disks: ");
    int n; // numero dischi
    scanf("%d", &n);
    // stampa istruzione per spostare i dischi dal piolo 1 al piolo 3
    // usando il piolo 2 per deposito temporaneo
    tower(n, 1, 2, 3);
}
void tower(int c, int start, int end, int temp)
{
    if (1 == c)
    {
        printf("%d-->%d\n", start, end);
        return;
    }
    // sposta c-1 dischi start a temp
    tower(c - 1, start, temp, end);
    // sposta l'ultimo disco da start a end
    printf("%d-->%d\n", start, end);
    // sposta c-1 dischi da temp a end
    tower(c - 1, temp, end, start);
}