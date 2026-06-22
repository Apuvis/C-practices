#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

//ENUMERATIONS
enum numbers
{
    FIRST = 1, //örneğin buraya 7 değerini verdiğimizde
    SECOND,
    THIRD, //çağırdığımızda THIRD bize 9 verecek otomatik arttıracak
};

//const ile yaptığımız tanımlamaları şöyle diyelim sabitlerin olduğu bir arraydir enum.
//üstte gördüğümüz gibi mesela programda değişmeyeceğine emin olduğumuz sabitler grubu

int main()
{
    enum numbers myConst;
    myConst = THIRD;
    printf("%d\n", myConst);


    switch(myConst)
    {
        case 1:printf("First\n");
        break;
        case 2:printf("Second\n");
        break;
        case 3:printf("Third\n");
        break;
    }


    return 0;
}