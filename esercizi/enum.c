#include <stdio.h>
enum Week
{
    MON,
    TUE,
    WED,
    THU,
    FRI,
    SAT,
    SUN
};
int main(void)
{
    int i;
    for (i = MON; i <= SUN; i++)
    {
        printf("%d", i);
    }
}