#include <stdio.h>
#include <string.h>

int main()
{
    char kopy[40];
    char zombo[100];

    strcpy(kopy, "bak boyle icine atican");
    strcpy(zombo, kopy);

    printf("Bak soyle yazdircan %s", zombo);




    return 0;
}