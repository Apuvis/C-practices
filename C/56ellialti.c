#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

//ENUMERATIONS
enum MONTHS
{
    JAN = 1,
    FEB,
    MAR,
    APR,
    MAY,
    JUN,
    JUL,
    AUG,
    SEP,
    OCT,
    NOV,
    DEC,
};

int main()
{
    enum MONTHS myConst;
    myConst = JUN;

    if(myConst==6 || myConst==7 || myConst==8)
    {
        printf("Yaz tatili");
    }
    else
    {
        printf("Okul zamani");
    }

    return 0;
}