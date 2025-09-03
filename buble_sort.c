//programma univeristario che ordina un array di interi usando il bubble sort
//NON CORRETTO!!!!!!!!
#include <stdio.h>
#define SIZE 10
void bubbleSort(int *const array, size_t size_t); // prototpi di funzione
int main(void)
{
    int a[SIZE] = {2, 6, 4, 8, 10, 12, 89, 68, 45, 37}; // definizione dell'array con numeri interni non ordinati
    puts("data items in original order");
    for (size_t i = 0; i < SIZE; ++i)
    {
        printf("%4d ", a[i]); // 4caratteri di dimensione
    }
}
void bubbleSort(a, SIZE) // ordina l'array
{
    puts("\ndata items in ascending order");
    for (size_t i = 0; i < SIZE; ++i)
        ;
    {
        printf("%4d ", a[i]); // 4caratteri di dimensione
    }
    puts("");
}
void bubbleSort(int *const array, const size_t size_t)
{
    // ordina un array di interi usando bubbler sort
    // prototipo di funzione
    void swap(int *element1Ptr, int *element2Ptr);
    // ciclo di controllo delle iterazioni
    for (unsigned int pass = 0; pass < SIZE - 1; ++pass)
    {
        // ciclo di controllo del numero di confronti per ogni iterazione
        for (size_t j = 0; j < SIZE - 1; ++j)
        {
            // confronta due elementi adiacenti
            if (array[j] > array[j + 1])
            {
                swap(&array[j], &array[j + 1]); // scambia gli elementi
            }
        }
    }
}
void swap(int *element1Ptr, int *element2Ptr)
{
    int hold = *element1Ptr; // memorizza il valore di element1Ptr
    *element1Ptr = *element2Ptr;
    *element2Ptr = hold; // assegna il valore memorizzato a element2Ptr
}