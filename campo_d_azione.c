#include <stdio.h>
void useLocal(void);       // prototipo di funzione
void useStaticLocal(void); // prototipo di funzione
void useGlobal(void);      // prototipo di funzione
int x = 1;                 // variabile globale
int main(void)
{
    int x = 5; // variabile locale per il main
    printf("local z in outer scope of main is %d\n", x);
    {              // inizio del nuovo campo d'azione
        int x = 7; // variabole locale nel campo d'azione
        printf("loca x in inner scope of main is %d\n", x);
    } // fine del nuovo campo d'azione
    printf("local x in outer scope of main is %d\n", x);
    useLocal();       // ha una x locale automatica
    useStaticLocal(); // ha una x locale statica
    useGlobal();      // usa una x globale
    useLocal();       // reinizializza una x locale
    useStaticLocal(); // locale statica conserva il valore
    useGlobal();      // x globale conserva il suo valore
    printf("\nlocal x in main is %d\n", x);
}
// reinizzializza la variabile local x durante ogni chiamata
void useLocal(void)
{
    int x = 25; // inizializzata ogni volta
    printf("\nlocal x in useLocal is %d", x);
    puts("afeter enter useLocal");
    ++x;
    printf("local x in useLocal is %d", x);
    puts("before exiting useLocal");
}
// inizializza la variabile statica locale x solo la prima volta che la funzione è chiamata
// il valore di x è conservato tra una chiamata e l'altra a questa funzione
void useStaticLocal(void)
{
    static int x = 50; // inizializza x una sola volta
    printf("\n local static x is %d", x);
    puts("on entering useStaticLocal");
    ++x;
    printf("local static x is %d", x);
    puts("on exiting use useStaticLocal");
}
// useGlobal modifica la variabile globale x in ogni chiamata
void useGlobal(void)
{
    printf("\nglobal x is %d", x);
    puts("on entering useGlobal");
    x *= 10;
    printf("global x is %d on exiting useGlobal\n", x);
}
