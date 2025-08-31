#include <stdio.h>
#define SIZE 20
int main(void)
{
    char string1[SIZE];                // riserva 20 caratteri
    char string2[] = "string literal"; // riserva 15 ch

    // memorizza la stringa inserita dall'utente
    printf("%s", "enter a string(n<=10): ");
    scanf("%19s", string1); // leggi <=19 caratteri

    // stampa le stringhe
    printf("string1 is: %s\n", string1);
    printf("string2 is: %s\n", string2);
    printf("string1 with spaces between characters is:\n");

    // stampa i caratteri
    // finchè non si raggiunge il carattere nullo
    for (size_t i = 0; i < SIZE && string1[i] != '\0'; ++i)
    {
        printf("%c ", string1[i]);
    }
    puts("");
}