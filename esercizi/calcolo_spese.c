#include <stdio.h>
int main(void)
{
    int saldoiniziale;
    int addebiti;
    int crediti;
    int nuovosaldo;
    int limite;
    int continua = 1;
    while (continua)
    {

        printf("%s", "inserisci il saldo del tuo conto\n");
        scanf("%d", &saldoiniziale); // definizione varibile saldo
        printf("%s", "inserisci gli addebiti del mese\n");
        scanf("%d", &addebiti); // definizione variabile addebito +
        printf("%s", "inserisci i crediti del mese\n");
        scanf("%d", &crediti); // definizione variabile credito -
        printf("%s", "inserisci il limite del conto\n");
        scanf("%d", &limite);                            // definizione limite di spesa del conto
        nuovosaldo = (saldoiniziale + addebiti) - crediti; // calcolo saldo totale (spese - accrediti sul conto)

        printf("%s%d\n%s%d\n",
               "limite :", limite,
               "nuovo saldo:", nuovosaldo);

        if (nuovosaldo < limite)
        {
            printf("%s", "limite di credito superato\n");
        }
        else
        {
            printf("%s", "limite non superato\n");
        }
        printf("\n vuoi continuare a eseguire il programma?(1=sì, 0=no):");
        scanf("%d", &continua);
    }
}