#include <stdio.h>
unsigned long long int fibonacci(unsigned int n); // prototipo di funzione
int main(void)
{
    unsigned int number; // numero inserito da utente
    printf("%s", "enter an integer");
    scanf("%u", &number);
    unsigned long long int result = fibonacci(number); // calcolo del valore di fibonacci
    printf("fibonacci(%u)=%llu\n", number, result);
}
unsigned long long int fibonacci(unsigned int n)
{
    if (0 == n || 1 == n)
    {
        return n;
    }
    else
    {
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
}