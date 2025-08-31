#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 7
#define LANCI 6000000
int main(void)
{
    unsigned int frequency[SIZE] = {0}; // azzera valore size
    srand(time(NULL));                  // seme generatore casuale
    for (unsigned int roll = 1; roll <= LANCI; ++roll)
    {
        size_t face = 1 + rand() % 6; // size_t==intero senza segno
        ++frequency[face];
    }
    printf("%s%17s\n","face","frequency");
    for (size_t face = 1; face < SIZE; ++face)
    {
        printf("%4lld%17d\n",face,frequency[face]);
    }
    
}