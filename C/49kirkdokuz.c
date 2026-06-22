#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

//SONUNDA STRUCT YAPISI!!!

struct Students
{   
    char myLetter;
    char* name;
    char* lastname;
    int no;
    float score;
    char parentName[40];
};


int main()
{
    struct Students x = {'A', "Abi", "Selamlar", 40, 5.2, "Ahmet"};

    struct Students x2;

    x2=x; //tüm veriyi kopyaladık.

    x.myLetter = 'Z';   //daha sonradan veriyi de değiştirebiliyoruz.
    x.no = 19;

    printf("%c\n", x.myLetter);
    printf("%s\n", x.name);
    printf("%s\n", x.lastname );
    printf("%d\n", x.no);
    printf("%f\n", x.score);
    printf("%s\n", x.parentName); 

    printf("-----------------\n");

    printf("%c\n", x2.myLetter);
    printf("%s\n", x2.name);
    printf("%s\n", x2.lastname );
    printf("%d\n", x2.no);
    printf("%f\n", x2.score);
    printf("%s\n", x2.parentName);


    return 0;
}