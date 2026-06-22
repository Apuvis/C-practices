#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{

    int i;
    int number = 0;

    for(i=0; i<10; i++)
    {
        number = rand();
        printf("%d. rastgele sayi = %d", i , number);
    }

    return 0;
}