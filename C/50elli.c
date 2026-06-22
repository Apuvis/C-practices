#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

struct Car
{
    char brand[60];
    char model[60];
    int year;
};

int main()
{
    struct Car c1 = {"Opel", "Corsa", 1994};
    struct Car c2 = {"Toyota", "Corolla", 1971};

    printf("%s %s %d\n", c1.brand, c1.model, c1.year);
    printf("%s %s %d\n", c2.brand, c2.model, c2.year);


    return 0;
}