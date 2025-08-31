#include <stdio.h>
void staticArrayinit(void);    // prototipo di funzione
void automaticArrayinit(void); // prototipo di funzione
int main(void)
{
    puts("First call to each function;");
    staticArrayinit();
    automaticArrayinit();
    puts("\n\n Second call to each function:");
    staticArrayinit();
    automaticArrayinit();
}
void staticArrayinit(void) // per array locale statico
{
    // inizializza a 0 prima che la funzione si chiamata
    static int array1[3];
    puts("\nValues on entering staticArrayinit;");
    // stampa array1
    for (size_t i = 0; i <= 2; ++i)
    {
        printf("array1[%llu]=%d", i, array1[i]);
    }
    puts("\nValues on exiting staticArrayInit:");
    // incrementa di 5 e stampa gli elementi di array1
    for (size_t i = 0; i <= 2; ++i)
    {
        printf("array1[%llu]=%d", i, array1[i] += 5);
    }
}
void automaticArrayinit(void)
{
    // inizializza gli elementi ogni volta
     int array2[3] = {1, 2, 3};
    puts("\nValues on entering automaticArrayinit;");
    // stampa array2
    for (size_t i = 0; i <= 2; ++i)
    {
        printf("array2[%llu]=%d", i, array2[i]);
    }
    puts("\nValues on exiting automaticArrayInit:");
    // incrementa di 5 e stampa gli elementi di array2
    for (size_t i = 0; i <= 2; ++i)
    {
        printf("array1[%llu]=%d", i, array2[i] += 5);
    }
}