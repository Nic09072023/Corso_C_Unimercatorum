#include <stdio.h>
void cubeByReference(int *nPtr); // prototipo di funzione
int main(void)
{
    int number = 5;
    printf("the original value of number is %d\n", number);
    // passa l'indirizzo di number a cubeByReference
    cubeByReference(&number);
    printf("the new value of number is %d\n", number);
}
void cubeByReference(int *nPtr)
{
    *nPtr = *nPtr * *nPtr * *nPtr; // cubo di *nPtr
}
