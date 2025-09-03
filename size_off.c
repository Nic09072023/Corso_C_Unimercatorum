#include<stdio.h>
#define SIZE 20
size_t getSezie(float *ptr); // prototipo di funzione
int main(void)
{
    float array[SIZE]; // definizione dell'array
    printf("Numbver of byte in the array is");
    printf("%llu\n", sizeof(array));
    puts("Number of elements in the array is");
    printf("%llu\n", getSezie(array));
}
size_t getSezie(float *ptr) // restituisce il numero di elementi nell'array
{
    return sizeof(ptr);
}