#include <stdio.h> //iterazione con l'utente
int main(void)
{
    printf("inserisci due numeri\n");
    int num1, num2;
    scanf("%d %d", &num1, &num2);
    if (num1 == num2)
    {
        printf("%d e %d sono due numeri ugyali\n", num1, num2);
    }
}