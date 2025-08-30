#include <stdio.h>
int main(void)
{
    unsigned int aCount = 0;
    unsigned int bCount = 0;
    unsigned int cCount = 0;
    puts("enter the grade, EOF to end input;\n");
    int grade;
    while ((grade = getchar()) != EOF)
    {
        switch (grade)
        {
        case 'a':
        case 'A':
            ++aCount;
            break;
        case 'b':
        case 'B':
            ++bCount;
            break;
        case 'c':
        case 'C':
            ++cCount;
            break;
        case '\n':
        case '\t':
        // case '':
            break;

        default:
            printf("%s", "incorret letter");
            puts("enter new grade") ;
            break;
        }
    }
    printf("\ntotals:");
    printf("A;%u\n", aCount);
    printf("B;%u\n", bCount);
    printf("C;%u\n", cCount);
}