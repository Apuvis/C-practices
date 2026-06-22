#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

struct info
{
    char* name;
    int age;
};

void showMe(struct info x) //bu şekilde fonksiyonun içine gönderilir.
{
    printf("Name = %s\n", x.name);
    printf("Age = %d\n", x.age);
}

int main()
{

    struct info x;
    x.name = "Isim";
    x.age = 30;

    showMe(x);

    return 0;
}