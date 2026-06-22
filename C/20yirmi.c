#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{

    int i;
    int number = 0;
    srand(time(NULL)); // bu sayede her seferinde farklı şeyler döndürücek

    for(i=0; i<10; i++)
    {
        number = rand()%20;
        printf("%d. rastgele sayi = %d", i , number);
    }

    return 0;
}