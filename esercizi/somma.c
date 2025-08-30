#include<stdio.h>
int main(void)
{

    int integer1 ; //primo numero//
    int integer2 ; //secondo numero//


    printf("inserisci il primo numero \n");
    scanf("%d", &integer1 ); 

    printf("inserisci il secondo numero \n");
    scanf("%d", &integer2 );

    int sum;
    sum = integer1 + integer2 ;
    printf("la sommma è %d\n",sum);

}